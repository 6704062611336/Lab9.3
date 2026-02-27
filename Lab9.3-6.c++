#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], result[100];
    int i, j, k = 0;
    int count[256] = {0};   // เก็บจำนวนที่ลบ (ASCII)

    printf("Enter the First string (characters to remove):\n");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter the Second string:\n");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    // วนดูทุกตัวใน str2
    for(i = 0; str2[i] != '\0'; i++){
        int found = 0;

        // เช็คว่าต้องลบไหม (มีใน str1 หรือไม่)
        for(j = 0; str1[j] != '\0'; j++){
            if(str2[i] == str1[j]){
                count[(unsigned char)str2[i]]++; // นับตัวที่ลบ
                found = 1;
                break;
            }
        }

        // ถ้าไม่ต้องลบ → เก็บไว้
        if(!found){
            result[k++] = str2[i];
        }
    }

    result[k] = '\0';

    // แสดงผล string หลังลบ
    printf("\nResult after removing characters: %s\n", result);

    // สรุปผลการลบ
    printf("\nSummary:\n");
    for(i = 0; str1[i] != '\0'; i++){
        // ป้องกันตัวซ้ำใน str1
        int already = 0;
        for(j = 0; j < i; j++){
            if(str1[i] == str1[j]){
                already = 1;
                break;
            }
        }

        if(!already){
            if(count[(unsigned char)str1[i]] > 0)
                printf("Character '%c' removed %d time(s)\n",
                       str1[i], count[(unsigned char)str1[i]]);
            else
                printf("Character '%c' not found\n", str1[i]);
        }
    }

    return 0;
}