//find lcm and gcd 
//Approach -- Euclid divison method 

#include <stdio.h>

int main()
{
    int num1, num2;
    printf("Enter Two numbers: ");
    scanf("%d %d", &num1, &num2);
    
    int gcd;
    int lcm;
    
    if(num1 == 0 && num2 == 0){
       printf("GCD and LCM are undefined");
       return 0;
    }

    if(num1 == 0 || num2 == 0){
       gcd = num1 == 0 ? num2 : num1;
       printf("GCD = %d, LCM = 0", gcd);
       return 0;
    }
    
    int dividend = num1 > num2 ? num1 : num2;
    int divisor = num1 < num2 ? num1 : num2;
    
    int remainder = -1;
    
    while(remainder!=0){
        remainder = dividend % divisor;
        
        if(remainder == 0){
            gcd = divisor;
        }
        
        dividend = divisor;
        divisor = remainder;
    }
    
    lcm = ( num1 * num2 )/gcd;
    printf("GCD = %d, LCM = %d",  gcd, lcm);
    
    return 0;
}