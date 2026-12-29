#include <stdio.h>
#include <string.h>

int main()
{
    char text[50];    
    char stringTokens[20][50] = {0};
    char delimeter;
    
    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);
    
    text[strcspn(text, "\n")] = '\0';

    printf("Enter a delimeter: ");
    scanf("%c", &delimeter);
    
    int i=0;
    
    int k=0;  //for rows
    int l=0;  //for columns
    
    while(i < strlen(text)){

        if(text[i] != delimeter){
            stringTokens[k][l] = text[i];
            l++;
        }
        else{
            k++;
            l=0;
        }
        i++;
    }
    
    printf("String Tokens: \n");
    for(int i=0; i <= k; i++){
        printf("%s \n", stringTokens[i]);
    }
    
    return 0;
}