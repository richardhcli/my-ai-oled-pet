#include <stdlib.h>     //exit()
#include <signal.h>     //signal()
#include "test.h"
#include <string.h>

void  Handler(int signo)
{
    //System Exit
    printf("\r\nHandler:exit\r\n");
    DEV_ModuleExit();

    exit(0);
}

int main(int argc, char *argv[])
{
    // Exception handling:ctrl + c
    //signal(SIGINT, Handler);
    
    
    printf("%s OLED Moudule\r\n", "1.51");
        
    OLED_1in51_test();
    
    return 0;
    
}
