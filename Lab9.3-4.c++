#include <stdio.h>
#define MAX 50

void countVowelEach(char t[]) {
    int i = 0;
    int a=0, e=0, i_v=0, o=0, u=0;

    while(t[i] != '\0') {

        if(t[i]=='A' || t[i]=='a') a++;
        else if(t[i]=='E' || t[i]=='e') e++;
        else if(t[i]=='I' || t[i]=='i') i_v++;
        else if(t[i]=='O' || t[i]=='o') o++;
        else if(t[i]=='U' || t[i]=='u') u++;

        i++;
    }

    printf("\nNumber of each vowel:\n");
    printf("A = %d\n", a);
    printf("E = %d\n", e);
    printf("I = %d\n", i_v);
    printf("O = %d\n", o);
    printf("U = %d\n", u);
}

int main() {
    char text[MAX];

    printf("Enter text : ");
    fgets(text, MAX, stdin);

    countVowelEach(text);

    return 0;
}