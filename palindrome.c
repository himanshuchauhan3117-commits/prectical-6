// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int j=0,i=0;
    int flag=1;
    char str[100];
    
    printf("Enter The string:-");
    scanf("%s",&str);
    while(str[j]!='\0')  // check the condition until null
    {
        j++;
    }
    j=j-1; // decreese one index values
    
    while(i<j)
    {
        if(str[i]!=str[j]){  // compair the string 
            flag=0;
            break;
            
        }
    }
    if(flag==1){
        printf("String is palindrome");
    }
    else{
        printf("string is not palindrome");
    }

    return 0;
}
