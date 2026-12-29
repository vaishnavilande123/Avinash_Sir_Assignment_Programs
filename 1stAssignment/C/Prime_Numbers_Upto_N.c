//find all prime number upto n

#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    
    printf("Enter a nth term: ");
    scanf("%d", &n);
    
    for(int i = 2; i <= n; i++){

        //is prime
        int flag = 0;
        int limit = sqrt(i);

        for(int j=2; j <= limit; j++){
            if(i % j == 0){
                flag = 1;
                break;
            }
        }
        
        if(flag == 0){
            printf("%d ",i);
        }
    }
    
    return 0;
}