#include <stdio.h>
#include <string.h>

int main()
{
    char code[1000] = "";
    char line[200];
    char stack[100];
    int stackLines[100];

    printf("Enter C code and type END to finish: \n");
    
    //get code as input
    while(1){
        fgets(line, sizeof(line), stdin);
        
        if(strcmp(line, "END\n") == 0){
            break;
        }
        strcat(code, line);
    }
    
    
    int j = 0;
    int lineNo = 1;

    for(int i = 0; i < strlen(code); i++){
        
        if(code[i] == '\n'){
            lineNo++;
        }

        if(code[i] == '{' || code[i] == '(' || code[i] == '[' ){
            stack[j] = code[i];
            stackLines[j] = lineNo;
            j++;
        }
        
        if(code[i] == '}' || code[i] == ')' || code[i] == ']'){
            
            if(j == 0){
                printf("Syntax error: Unexpected closing bracket at line %d", lineNo);
                return 0;
            }
            
            if(stack[j-1] == '(' && code[i] == ')' ||
               stack[j-1] == '{' && code[i] == '}' || 
               stack[j-1] == '[' && code[i] == ']' )
            {
                j--;  
            }
            else{
                printf("Syntax error: Mismatched bracket at line %d", lineNo);
                return 0;
            }
            
        }
    }
    
    if(j==0){
        printf("Valid Syntax");
    }
    else{
         printf("Syntax error: Unclosed bracket at line %d", stackLines[j-1]); 
    }

    return 0;
}