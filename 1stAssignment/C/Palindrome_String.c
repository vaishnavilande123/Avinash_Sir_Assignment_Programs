#include <stdio.h>
#include<string.h>
#include <stdbool.h>

//palindrome string
int main()
{
    char text[50];

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);
    
    if(text[strlen(text)-1] == '\n'){
       text[strlen(text)-1] = '\0';    
    }
    
    int start = 0, end = strlen(text)-1;
   
    bool isPalindrome = true;
    
    while(start<end){

        if(text[start] != text[end]){
            isPalindrome = false;
            break;
        }
        
        start++;
        end--;
    }
    
    if(isPalindrome){
        printf("Palindrome String");
    }
    else{
        printf("Not a Palindrome String");
    }
    
    return 0;
}


//Palindrome Number
// int main()
// {
//     int number;
//     printf("Enter a number: ");
//     scanf("%d", &number);
//     int tempNumber = number;
    
//     int rev = 0;
    
//     while(tempNumber != 0){
//         int digit = tempNumber % 10;
//         tempNumber = tempNumber / 10;
//         rev = rev * 10 + digit; 
//     }
    
//     if(rev == number){
//         printf("Palindrome number");
//     }
//     else{
//         printf("Not a Palindrome number");
//     }
    
//     return 0;
// }