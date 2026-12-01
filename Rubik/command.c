#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "command.h"

 void command_help(){
	printf("1. help es un comando que ejecuta una lista de todos los comandos que existen en RUBIK\n");
	printf("\n 2. El comando system te muestra las especificaciones del sistema RUBIK");
	printf("\n 3. El comando shutdown apaga el sistema RUBIK\n");
	printf("\n 4. El comando clear limpia la pantalla de RUBIK\n");
	printf(" 5. El comando date te da la fecha hora y dia en que estas\n");
	printf(" 6. El comando whoami te da el usuario que estas usando en Rubik\n");
	printf(" 7. El comando hostname te da el nombre de tu equipo\n");
	printf(" 8. El comando uptime te muestra el tiempo que lleva tu computadora encendida\n");
	printf(" 9. El comando kernel te muestra la version del kernel que tienes\n");
	printf(" 10. El comando diskinfo te muestra informacion importante del disco\n");
}
void command_system(){
	printf("Estas utilizando la version de RUBIK v1 1.2");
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
void command_whoami(){
	printf("usuario: User@Rubik\n");

}
void command_hostname(){
	system("hostname");
}
void command_uptime(){
	system("uptime");
}
void command_kernel(){
	system("uname -r");
}
void command_diskinfo(){
	system("df -h");
}
