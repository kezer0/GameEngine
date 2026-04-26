#include "enginLib.h"
#include "glRenderer.h"
#include "platform.h"
#include "thirdParty/glcorearb.h"

//-----------
//LINUX
//-----------
#ifdef __linux__
#include "linux.cpp"
#endif



//-----------
//WINDOWS
//-----------

int main(){
    // plCreateWindow(1920, 1080, "Game");

    while (running ){
        L_TRACE("Running...", "Game");
        L_ASSERT(false, "This is an assertion failure example: %d", 42);
    }
    plCloseWindow();
    return 0;
}