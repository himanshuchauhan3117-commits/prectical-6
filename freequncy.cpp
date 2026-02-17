#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, count; 
    int v[100] = {0};

    printf("Enter any string: ");  //take input 
    scanf("%s", str);

    int len = strlen(str); // find the lenth of string

    printf("\nFrequency of each letter:\n");   

    for(i = 0; i < len; i++) { // statment repet as lenth number 
        if(v[i] == 1)   // skipp the looping statment
            continue;

        count = 1;          // count deine as 1 

        for(j = i + 1; j < len; j++) {  
            if(str[i] == str[j]) {   // chek or compaitre the string 
                count++;
                v[j] = 1;  
            }
        }

        printf("%c -> %d\n", str[i], count);
    }

    return 0;
}
