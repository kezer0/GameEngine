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

template<typename ...Args>
void _log(char* prefix, char* msg, Args... args){
    char buffer[8192] = {};
    sprintf(buffer,"%s %s", prefix, msg);

    char text[8192] = {};
    sprintf(text, buffer, args...);

    puts(text);
}

#define L_TRACE(msg, ...) _log("[TRACE]", msg, ##__VA_ARGS__)
#define L_WARN(msg, ...) _log("[WARN]", msg, ##__VA_ARGS__)
#define L_ERROR(msg, ...) _log("[ERROR]", msg, ##__VA_ARGS__)

#define L_ASSERT(expr, msg, ...) if (!(expr)) { _log("[ASSERT]", msg, ##__VA_ARGS__);L_ERROR(msg, ##__VA_ARGS__); DEBUG_BREAK(); L_ERROR("Assertion failed: %s", #expr); }