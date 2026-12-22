#include <stdio.h>

int main()
{
    float amount;
    printf("Enter Amount: ");
    scanf("%f", &amount);
    
    int amtPaise = (int)(amount * 100);                //convert amt into paise
    
    int coins[7] = {1000, 500, 200, 100, 50, 25, 1};    //into paise
    
    int i = 0;
    
    while(amtPaise != 0 && i < 7){
    
        int coin = coins[i];
        int minCoins = 0;
        
        while(amtPaise >= coin){
            amtPaise = amtPaise - coin;
            minCoins++;
        }
    
        if(minCoins > 0){
            printf("%.2f Rs - %d Coins\n", (coin/100.0), minCoins);    
        } 
        
        i++;
    }
    
    return 0;
}