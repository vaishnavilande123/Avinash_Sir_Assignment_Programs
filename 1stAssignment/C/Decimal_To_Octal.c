#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    
    int octal = 0;
    int step = 1;
    
    while(num>0){
        int digit = num % 8;
        num = num / 8;
        
        octal = digit * step + octal;
        step = step * 10;
        
        
    }
    printf("Octal: %d",octal);

    return 0;
}