#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "command.h"

int main(void){

int boot = 1;
char user[] = "Rubik";
char command[50];

 printf(" ____  _   _ ____ ___ _  __\n");
 printf("|  _ \| | | | __ )_ _| |/ /\n");
 printf("| |_) | | | |  _ \| || ' / \n");
 printf("|  _ <| |_| | |_) | || . \ \n");
 printf("|_| \_\\___/|____/___|_|\_\n");
 printf("By Deybbi \n");
 
while (boot == 1){ 
printf("User@%s:~$ ",user);
 scanf("%s",command);

if (strcmp(command, "help") == 0){
	command_help();
	
} else if (strcmp(command, "system") ==0){
	command_system();
	
} else if (strcmp(command, "shutdown") ==0){
	command_shutdown();
	boot = 0;
	
} else if (strcmp(command, "clear") ==0){
	command_clear();
	
} else if (strcmp(command, "date") ==0){
	command_date();
	
} else if (strcmp(command, "whoami") ==0){
	command_whoami();
	
} else if (strcmp(command, "hostname") ==0){
	command_hostname();
	
} else if (strcmp(command, "uptime") ==0){
	command_uptime();
	
} else if (strcmp(command, "kernel") ==0){
	command_kernel();
	
} else if (strcmp(command, "diskinfo") ==0){
	command_diskinfo();
	
}

}
	
	
return 0;

}
