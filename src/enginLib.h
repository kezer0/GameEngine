// PLATFORM

// #LINUX
#ifdef __linux__
#define DEBUG_BREAK() __builtin_trap()
// #WINDOWS
#elif _WIN32
#define DEBUG_BREAK() __debugbreak()
#endif

#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

namespace Engine {

    template<typename ...Args>
    void _log(char* prefix, char* msg, Args... args){
        char buffer[8192] = {};
        snprintf(buffer, sizeof(buffer), "%s %s", prefix, msg);

        char text[8192] = {};
        snprintf(text, sizeof(text), buffer, args...);

        puts(text);
    }

    #define L_TRACE(msg, ...) Engine::_log("[TRACE]", msg, ##__VA_ARGS__)
    #define L_WARN(msg, ...) Engine::_log("[WARN]", msg, ##__VA_ARGS__)
    #define L_ERROR(msg, ...) Engine::_log("[ERROR]", msg, ##__VA_ARGS__)

    #define L_ASSERT(expr, msg, ...)                \
    if (!(expr)) {                                  \
        Engine::_log("[ASSERT]", msg, ##__VA_ARGS__); \
        DEBUG_BREAK();                             \
        }                                         \
    
    struct MemAllocator{
        size_t capacity = 0;
        size_t used = 0;
        char* mem = {};
    };

    MemAllocator makeMemAlloc(size_t size){
        MemAllocator ma = {};
        ma.mem = (char*)calloc(size, sizeof(char));
        
        if(!ma.mem){
            L_ASSERT(false, "Faild to allocate memory!")
        }
        
        ma.capacity = size;
        
        return ma;
    }

    char* memAlloc(MemAllocator* memAllocator, size_t size){
        char* result = nullptr;

        size_t aligment = (size + 7) & ~7;
        if(memAllocator->used + aligment <= memAllocator->capacity ) {
            result = memAllocator->mem + memAllocator->used;
            memAllocator->used += aligment;
        }else{
            L_ASSERT(false, "Out of memory!")
        }

        return result;
    }

    void memFree(MemAllocator* memAllocator) {
        free(memAllocator->mem);
        memAllocator->mem = nullptr;
        memAllocator->used = 0;
        memAllocator->capacity = 0;
    }

    long long getTimestamp(char* path){

        L_ASSERT(path, "Path does not exist!");
        struct stat fileStat = {};
        stat(path, &fileStat);
        return fileStat.st_mtime;
    }

    bool fileExists(char* path){
        L_ASSERT(path, "Path does not exist!");

        auto file = fopen(path, "rb");
        if(!file){
            return false;
        }

        fclose(file);
        return true;
    }

    long getFileSize(char* path){
        L_ASSERT(path, "Path does not exist!");

        auto file = fopen(path, "rb");
        if(!file){
            L_ASSERT(false, "Failed to open file!");
            return 0;
        }

        fseek(file, 0, SEEK_END);
        long size = ftell(file);
        fseek(file, 0, SEEK_SET);
        fclose(file);

        return size;
    }

    char* readFile(char* path, int* fileSize, char* buffer){
        L_ASSERT(path, "Path does not exist!");
        L_ASSERT(fileSize, "File size pointer is null!");
        L_ASSERT(buffer, "Buffer is null!");

        *fileSize = 0;
        auto file = fopen(path, "rb");
        if(!file){
            L_ERROR("Failed to open file: %s", path);
            return nullptr;
        }

        *fileSize = getFileSize(path);
        memset(buffer, 0, *fileSize + 1);
        fread(buffer, sizeof(char), *fileSize, file);
        fclose(file);

        return buffer;
    }

    char* readFile(char* path, int* fileSize, MemAllocator* mem){
        char* file = nullptr;
        long size = getFileSize(path);
        if(size){
            char* buffer = memAlloc(mem, size + 1);
            file = readFile(path, fileSize, buffer);
        }
        return file;
    }

    void writeFile(char* path, char* buffer, int size){
        L_ASSERT(path, "Path does not exist!");
        L_ASSERT(buffer, "Buffer is null!");

        auto file = fopen(path, "wb");
        if(!file){
            L_ERROR("Failed to open file: %s", path);
            return; 
        }

        fwrite(buffer, sizeof(char), size, file);
        fclose(file);
    }

    bool copyFile(char* file, char* output, char* buffer){
        L_ASSERT(file, "Source file path is null!");
        L_ASSERT(output, "Output file path is null!");
        L_ASSERT(buffer, "Buffer is null!");

        int fileSize = 0;
        char* data = readFile(file, &fileSize, buffer);

        auto outputFile = fopen(output, "wb");
        if(!outputFile){   
            L_ERROR("Failed to open output file: %s", output);
            return false;
        }
        if(data){
            fwrite(data, sizeof(char), fileSize, outputFile);
            fclose(outputFile);
            return true;
        }
        return false;
    }

    bool copyFile(char* file, char* output, MemAllocator* mem){
        char* buffer = memAlloc(mem, getFileSize(file) + 1);
        return copyFile(file, output, buffer);
    }

} // namespace Engine