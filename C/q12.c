#include <stdio.h>
#include <string.h>

int main()
{
    char code[1000] = "";
    char line[200];
    
    char stack[100];
    
    printf("Enter C code and type END to finish: \n");
    
    while(1){
        fgets(line, sizeof(line), stdin);
        
        if(strcmp(line, "END\n") == 0){
            break;
        }
        strcat(code, line);
    }
    
    //printf("%s", code);
    
    int j = 0;
    for(int i = 0; i < strlen(code); i++){
        
        if(code[i] == '{' || code[i] == '(' || code[i] == '[' ){
            stack[j] = code[i];
            j++;
        }
        
        if(code[i] == '}' || code[i] == ')' || code[i] == ']'){
            
            if(j == 0){
                printf("Not Valid Syntax");
                return 0;
            }
            
            if(stack[j-1] == '(' && code[i] == ')' ||
               stack[j-1] == '{' && code[i] == '}' || 
               stack[j-1] == '[' && code[i] == ']' )
            {
                j--;
            }
            else{
                printf("Not Valid Syntax");
                return 0;
            }
            
        }
    }
    
    if(j==0){
        printf("Valid Syntax");
    }
    else{
        printf("Not Valid Syntax");   
    }
    return 0;
}