#include <stdio.h>
#include <string.h>

void checkLogin(char *login, char *passwd, char logindb[][64], char passdb[][64]){
    
    for(int i=0;i<5;i++){
        if(strcmp(login, logindb[i]) == 0 && strcmp(passwd, passdb[i]) == 0){
            printf("Welcome\n");
            return;
        }
    }

    printf("Incorrect login or password\n");
}

int main() {
    char login[5][64]={"user1","user2","user3","user4","user5"};
    char password[5][64]={"pass1","pass2","pass3","pass4","pass5"};

    char inputUser[64];
    char inputPass[64];
    
    printf("Enter username: ");
    scanf("%s", inputUser);

    printf("Enter password: ");
    scanf("%s", inputPass);

    checkLogin(inputUser, inputPass, login, password);

    return 0;
}