#include <stdio.h>
#include <string.h>
#include <stdlib.h>

 void command_help(){
	printf("1. help es un comando que ejecuta una lista de todos los comandos que existen en RUBIK\n");
	printf("\n 2. El comando system te muestra las especificaciones del sistema RUBIK");
	printf("\n 3. El comando shutdown apaga el sistema RUBIK\n");
	printf("\n 4. El comando clear limpia la pantalla de RUBIK\n");
	printf(" 5. El comando date te da la fecha hora y dia en que estas\n");
}
void command_system(){
	printf("Estas utilizando la version de RUBIK v1 1.0");
	printf("\nCreada por Deybbi\n");
	printf(" ____  _   _ ____ ___ _  __\n");
    printf("|  _ \| | | | __ )_ _| |/ /\n");
    printf("| |_) | | | |  _ \| || ' / \n");
    printf("|  _ <| |_| | |_) | || . \ \n");
    printf("|_| \_\\___/|____/___|_|\_\n");
 }
 void command_shutdown(){
 }
 void command_clear(){
	 system("clear");
}
void command_date(){
	system("date");
}	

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
}

}
	
	
return 0;

}
