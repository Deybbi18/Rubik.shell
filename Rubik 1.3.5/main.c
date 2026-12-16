#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "command.h"

int main(void){

int boot = 1;
char user[] = "Rubik";
char command[512];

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
	
} else if (strcmp(command, "memory") ==0){
	command_memory();
	
} else if (strcmp(command, "cpu") ==0){
	command_cpu();
	
} else if (strcmp(command, "ip") ==0){
	command_ip();

} else if (strcmp(command, "usb") ==0){
	command_usb();
	
} else if (strcmp(command, "disks") ==0){
	command_disks();
	
} else if (strcmp(command, "gpu") ==0){
	command_gpu();
	
} else if (strcmp(command, "drivers") ==0){
	command_drivers();
	
} else if (strcmp(command, "wifi") ==0){
	command_wifi();
	
} else if (strcmp(command, "bios") ==0){
	command_bios();
	
} else if (strcmp(command, "motherboard") ==0){
	command_motherboard();
	
} else if (strcmp(command, "distro") ==0){
	command_distro();
	
} else if (strcmp(command, "ports") ==0){
	command_ports();

} else if (strcmp(command, "screen") ==0){
	command_screen();
	
} else if (strcmp(command, "services") ==0){
	command_services();
	
} else if (strcmp(command, "compilers") ==0){
	command_compilers();
	
} else if (strcmp(command, "arch") ==0){
	command_arch();
	
} else if (strcmp(command, "folders") ==0){
	command_folders();
	
} else if (strcmp(command, "mac") ==0){
	command_mac();
	
} else if (strcmp(command, "boot_time") ==0){
	command_boot_time();
	
} else if (strcmp(command, "failed_startup") ==0){
	command_failed_startup();

} else if (strcmp(command, "temperature") ==0){
	command_temperature();

} else if (strcmp(command, "history") ==0){
	command_history();

} else if (strcmp(command, "failed_commands") ==0){
	command_failed_commands();

} else if (strcmp(command, "memory_usage") ==0){
	command_memory_usage();

} else if (strcmp(command, "cpu_usage") ==0){
	command_cpu_usage();

} else if (strcmp(command, "system_monitor") ==0){
	command_system_monitor();

} else {
printf("Comando no encontrado...\n");
	
}
	
}
	
	
return 0;

}
