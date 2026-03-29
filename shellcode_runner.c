#include<stdio.h>
#include<string.h>
int main(){
printf("===shellcode Runner ===\n");
unsigned char code[] = "\xc3";
printf("Executing shellcode...\n");
int(*func)();
func = (int (*)()) code;
func();
printf("Execution completed succesfully!\n");
return 0;
}
