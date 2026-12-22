#include <stdio.h>
#include<string.h>

int main()
{
    char HEXA_CODE[16] = "0123456789ABCDEF";
    char hexa[20] = "";
    int num;

    printf("Enter a number: ");
    scanf("%d",&num);
    
    int i = 0;
    
    if( num == 0){
        hexa[i] = HEXA_CODE[0];
        i++;
    }
    
    while(num>0){
        int digit = num % 16;
        num = num / 16;
        
        hexa[i] = HEXA_CODE[digit];
        i++; 
    }
    hexa[i] = '\0';
    
    //reverse string
    int start = 0, end = strlen(hexa)-1;
    while(start < end){
        char temp = hexa[start];
        hexa[start] = hexa[end];
        hexa[end] = temp;
        start++;
        end--;
    }
    
    printf("Hexadecimal: %s", hexa);
    
    return 0;
}

