#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main(){

    time_t rawtime = 0; // number of seconds
    struct tm *pTime = NULL;

    bool running = true;    

     while(running){

        system("cls");

        printf("### DIGITAL CLOCK ###\n\n");

        time(&rawtime); // giving rawtime the value of the current computer clock

        pTime = localtime(&rawtime);
        printf("\r%02d:%02d:%02d\nDay, month and year:\n%02d:%02d:%02d", pTime->tm_hour, pTime->tm_min, pTime->tm_sec,
        pTime->tm_mday, pTime->tm_mon + 1, pTime->tm_year+1900);

        Sleep(1000); // updating time 
    }

    return 0;
}