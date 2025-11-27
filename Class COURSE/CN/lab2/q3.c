//wap to display the memory arrangement of your system along with the value

#include<stdio.h>
int main(){
    unsigned int value = 0x12345678;
    char *ptr = (char*)&value;
    for(int i = 0; i < 4; i++){
        printf("Byte %d: 0x%02X\n", i, *(ptr + i));
    }
    if(*ptr == 0x10){
        printf("System: Little Endian\n");
    } else {
        printf("System: Big Endian\n");
    }
    
    return 0;
}