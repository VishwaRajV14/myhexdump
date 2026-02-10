#include<stdio.h>
#include<stdlib.h>

void printhex(unsigned char* lineStr, int mem_i) {
    
    //hex part
    for(int i = 0; i < 0x10; i++) {
        if(i < mem_i)
            printf("%02x ", lineStr[i]);
        else    
            printf("   ");
    }
    //print the required spaces

    //char part
    printf("|");
    for(int i = 0; i < mem_i; i++) {
        if(lineStr[i] >= 0x20 && lineStr[i] <= 0x7e)
            printf("%c", lineStr[i]);
        else
            printf(".");
    }
    printf("|\n");
}

int main(int argc, char *argv[]) {
    
    //default
    FILE *in = stdin;
    if(argc == 2){
        //file is given
        in = fopen(argv[1], "rb");
        if(!in) {
            perror("fopen error");
            return 1;
        }
    }

    int c;
    // memory index - to hold up the address/index of the individual hex value 
    int mem_i = 0;
    //character array to hold the hex data to be printed in each line which is of 16B
    char* lineStr = (char*)calloc(0x10, sizeof(char));

    //why eof is becase ur basically reading it from stdout pipe
    while ( (c = fgetc(in)) != EOF) {
        
        if(mem_i % 0x10 == 0)
            printf("%08x ", mem_i); 
        
        lineStr[mem_i % 0x10] = (unsigned char) c ;
        mem_i++;
        
        if(mem_i % 0x10 == 0) {
            // if mem_i is 16 that means , 16 characters 0 to 15 inside lineStr is filled
            printhex(lineStr, 0x10);
        }

    }
    //last line which is less than 16 chars
    printhex(lineStr, mem_i % 0x10);
    printf("%08x \n", mem_i);

    if(in != stdin)
        fclose(in);
    return 0;
}