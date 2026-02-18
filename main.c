#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <windows.h>
#include <time.h>

int main(){

    time_t rawtime = 0; // number of seconds
    struct tm *pTime = NULL;    
    bool isRunning = 1;

    printf("### DIGITAL CLOCK ###\n");

    while(isRunning){

        time(&rawtime); // giving rawtime the value of the current computer clock

        pTime = localtime(&rawtime);
        printf("\r%02d:%02d:%02d", pTime->tm_hour, pTime->tm_min, pTime->tm_sec);

        Sleep(1000); // updating time
    } 

    return 0;
}