#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

// Returns 1, 2, 3, or 4 depending on the size of the first codepoint in the string.
// Returns 0 if the string is empty
// Returns -1 if the first byte is not a valid UTF-8 start byte
uint8_t codepoint_size(char string[]) {
    unsigned char c = string[0]; 

    if ((c & 0b10000000) == 0b00000000){
    	return 1; 
    } else if (( c & 0b11100000) == 0b11000000){
    	return 2;
    } else if ((c & 0b11110000) == 0b11100000){
    	return 3; 
    }else if ((c & 0b11111000) == 0b11110000){
    	return 4; 
    }else{
    	return -1; 
    }
}
int main(int argc, char** argv) {
        char buffer[100];
        uint8_t result;
        while(1) {
                char* maybe_eof = fgets(buffer, 99, stdin);
                if(maybe_eof == NULL) { break; }
                result = codepoint_size(buffer);
                printf("%d\n", result);
        }
}
