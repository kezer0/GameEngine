#include "platform.h"

#include <X11/Xlib.h>
#include <X11/Xutil.h>
#include <GL/glx.h>
#include <GL/gl.h>

static Display* display;
static Window window;
static GLXContext context;

bool plCreateWindow(int width, int height,const char* title){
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

bool plCloseWindow(){
    glXMakeCurrent(display, None, NULL);
    glXDestroyContext(display, context);
    XDestroyWindow(display, window);
    XCloseDisplay(display);
    return true;
}

void* platformLoadGlFunction(const char* fnName){
    return (void*)glXGetProcAddress((const GLubyte*)fnName);
}