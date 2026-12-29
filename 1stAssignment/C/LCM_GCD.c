//find lcm and gcd 
/*Approach -- Euclid divison method 
1. Divide the larger number (dividend) by the smaller number (divisor).
2. If the remainder is not zero, divide the previous divisor by the remainder.
3. Repeat Step 2 until the remainder becomes zero.
4. When the remainder becomes zero, the divisor is the GCD.
*/

#include <stdio.h>

int main()
{
    int num1, num2, lcm, gcd;
    printf("Enter Two numbers: ");
    scanf("%d %d", &num1, &num2);
    
    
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