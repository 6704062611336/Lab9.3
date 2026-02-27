#include <stdio.h>

int main() {
    char str[100];
    int n = 0;
    printf("Enter input: ");
    fgets(str, sizeof(str), stdin);

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == '1'){
            n += 1;
        }else if(str[i] == '2'){
            n += 2;
        }else if(str[i] == '3'){
            n += 3;
        }else if(str[i] == '4'){
            n += 4;
        }else if(str[i] == '5'){
            n += 5;
        }else if(str[i] == '6'){
            n += 6;
        }else if(str[i] == '7'){
            n += 7;
        }else if(str[i] == '8'){
            n += 8;
        }else if(str[i] == '9'){    
            n += 9;
        }
    }

    printf("Sum of digits: %d\n", n);
}