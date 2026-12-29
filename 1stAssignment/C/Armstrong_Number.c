//Armstrong Number
#include <stdio.h>
#include <math.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    int tempNumber = number;
    
    //count digits
    int count = 0;
    while(tempNumber!=0){
        tempNumber = tempNumber / 10;
        count++;
    }
    
    int sum = 0;
    tempNumber = number;
    
    while(tempNumber != 0){
        int digit = tempNumber % 10;
        tempNumber = tempNumber / 10;
        
         //digit raise to count;
        sum  += (int)pow((double)digit, (double)count); 
        
    }
    
    if(sum == number){
        printf("Armstrong number");
    }
    else{
        printf("Not a Armstrong number");
    }
    
    return 0;
}