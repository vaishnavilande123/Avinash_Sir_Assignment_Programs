#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    
    int binary = 0;
    int step = 1;
    
    while(num>0){
        int digit = num % 2;
        num = num / 2;
        
        binary = digit * step + binary;
        step = step * 10;
        
        
    }
    printf("binary: %d",binary);

    return 0;
}