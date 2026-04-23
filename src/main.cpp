#include "enginLib.h"

//FUNC
bool pl_CreateWindow(int width, int height, char* title);

//-----------
//LINUX
//-----------
#ifdef __linux__
#include <X11/Xlib.h>
#include <X11/Xutil.h>
#include <GL/glx.h>
#include <GL/gl.h>

static Display* display;
static Window window;
static GLXContext context;

bool pl_CreateWindow(int width, int height,const char* title){
    display = XOpenDisplay(NULL);
    if (!display) return false;

    int screen = DefaultScreen(display);

    int attribs[] = {
        GLX_RGBA,
        GLX_DOUBLEBUFFER,
        GLX_DEPTH_SIZE, 24,
        None
    };

    XVisualInfo* vi = glXChooseVisual(display, screen, attribs);
    if (!vi) return false;

    XSetWindowAttributes swa;
    swa.colormap = XCreateColormap(display, RootWindow(display, vi->screen), vi->visual, AllocNone);
    swa.event_mask = ExposureMask | KeyPressMask | ButtonPressMask;

    window = XCreateWindow(display, RootWindow(display, vi->screen), 0, 0, width, height, 0, vi->depth, InputOutput, vi->visual, CWColormap | CWEventMask, &swa);

    XStoreName(display, window, title);
    XMapWindow(display, window);
    XMapRaised(display, window);

    context = glXCreateContext(display, vi, NULL, GL_TRUE);
    glXMakeCurrent(display, window, context);

    return true;
}

bool pl_CloseWindow(){
    glXMakeCurrent(display, None, NULL);
    glXDestroyContext(display, context);
    XDestroyWindow(display, window);
    XCloseDisplay(display);
    return true;
}
#endif



//-----------
//WINDOWS
//-----------
static bool running = true;

int main(){
    // pl_CreateWindow(1920, 1080, "Game");

    while (running ){
        L_TRACE("Running...", "Game");
        L_ASSERT(false, "This is an assertion failure example: %d", 42);
    }
    pl_CloseWindow();
    return 0;
}