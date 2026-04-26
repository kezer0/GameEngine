#pragma once
static bool running = true;
bool plCreateWindow(int width, int height, char* title);
bool plCloseWindow();
void platformUpdate();
void* platformLoadGlFunction(const char* fnName);