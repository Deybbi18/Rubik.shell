#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "command.h"

 void command_help(){
	printf("1. help es un comando que ejecuta una lista de todos los comandos que existen en RUBIK\n");
	printf("\n 2. El comando system te muestra las especificaciones del shell RUBIK");
	printf("\n 3. El comando shutdown apaga el shell RUBIK\n");
	printf("\n 4. El comando clear limpia la pantalla de RUBIK\n");
	printf(" 5. El comando date te da la fecha hora y dia en que estas\n");
	printf(" 6. El comando whoami te da el usuario que estas usando en Rubik\n");
	printf(" 7. El comando hostname te da el nombre de tu equipo\n");
	printf(" 8. El comando uptime te muestra el tiempo que lleva tu computadora encendida\n");
	printf(" 9. El comando kernel te muestra la version del kernel que tienes\n");
	printf(" 10. El comando diskinfo te muestra informacion importante del disco\n");
	printf(" 11. El comando memory te da la memoria que esta usando tu equipo\n");
	printf(" 12. El comando cpu te muestra informacion relevante del cpu\n");
	printf(" 13. El comando ip te muestra tu ip y las dircciones ip\n");
	printf(" 14. El comando usb te muestra los usb conectados\n");
	printf(" 15. El comando disks te muestra las particiones\n");
	printf(" 16. El comando gpu te da informacion relevante sobre la gpu\n");
	printf(" 17. El comando drivers te da una lista de los driver que tienes en el kernel\n");
	printf(" 18. El comando wifi te da el wifi que usas y informacion adicional\n");
	printf(" 19. El comando bios te da la version de la bios\n");
	printf(" 20. El comando motherboard te da la version de tu motherboard\n");
	printf(" 21. El comando distro te da la distribucion de linux\n");
	printf(" 22. El comando ports te da los puertos que estan abiertos en tu equipo\n");
	printf(" 23. El comando screen te da resolucion de todas las pantallas conectadas y los hz\n");
	printf(" 24. El comando services te muestra los servicios que se ejecutan \n");
	printf(" 25. El comando compilers te muestra todos los compiladores\n");
	printf(" 26. El comando arch te muestra la arquitetura del procesador\n");
	printf(" 27. El comando folders te muestra las carpetas normales y la subcarpetas\n");
	printf(" 28. El comando mac te muestra tu mac\n");
	printf(" 29. El comando boot_time te da el tiempo que duro linux en arrancar\n");
	printf(" 30. El comando failed_startup te muestra las fallas en el arranque\n");
	printf(" 31. El comando temperature te da la temperatura de tu computadora\n");
	printf(" 32. El comando history te muestra el historial de comandos\n");
	printf(" 33. El comando failed_commands te muestra los comandos que fallaron recientemente\n");
	printf(" 34. El comando memory_usage te muestra los programas que mas ram consumen\n");
	printf(" 35. El comando cpu_usage te muestra el consumo de los programas en le cpu\n");
	printf(" 36. El commando system_monitor muestra el monitor del sistema\n");
}
void command_system(){
	printf("Rubik Shell:\n");
	printf(" ____  _   _ ____ ___ _  __\n");
    printf("|  _ \| | | | __ )_ _| |/ /\n");
    printf("| |_) | | | |  _ \| || ' / \n");
    printf("|  _ <| |_| | |_) | || . \ \n");
    printf("|_| \_\\___/|____/___|_|\_\n");
	printf("Creador: Deybbi\n");
	printf("Version: 1.3.5\n");
	printf("Plataforma: Linux\n");
	printf("Estado: Desarrollo BETA\n");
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
	printf("User@Rubik\n");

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
void command_memory(){
	system("free -h");
}
void command_cpu(){
	system("lscpu");
}
void command_ip(){
	system("ip addr");
}
void command_usb(){
	system("lsusb");
}
void command_disks(){
	system("lsblk");
}
void command_gpu(){
	system("lspci -v");
}
void command_drivers(){
	system("lsmod");
}
void command_wifi(){
	system("nmcli dev wifi list");
}
void command_bios(){
	system("cat /sys/devices/virtual/dmi/id/bios_version");
}
void command_motherboard(){
	system("cat /sys/devices/virtual/dmi/id/board_name");
}
void command_distro(){
	system("cat /etc/os-release | grep PRETTY_NAME");
}
void command_ports(){
	system("ss -tulnp");
}
void command_screen(){
	system("xrandr | grep '*'");
}
void command_services(){
	system("systemctl --type=service --state=running");
}
void command_compilers(){
	system("for cmd in gcc g++ python3 node javac rustc go git; do command -v $cmd >/dev/null && $cmd --version | head -n 1; done");
}
void command_arch(){
	system("arch");
}
void command_folders(){
	system("find / -maxdepth 2 -type d 2>/dev/null");
}
void command_mac(){
	system("ip -br link");
}
void command_boot_time(){
	system("systemd-analyze");
}
void command_failed_startup(){
	system("systemctl --failed\n");
}
void command_temperature(){
	system("cat /sys/class/thermal/thermal_zone*/temp");
}
void command_history(){
	system("nl ~/.bash_history");
}
void command_failed_commands(){
	system("journalctl -p 3 -xb --no-pager | tail -n 15");
}
void command_memory_usage(){
	system("ps -eo pid,comm,%mem --sort=-%mem | head -n 11");
}
void command_cpu_usage(){
	system("ps -eo pid,comm,%cpu --sort=-%cpu | head -n 11");
}
void command_system_monitor(){
	system("top");
}
