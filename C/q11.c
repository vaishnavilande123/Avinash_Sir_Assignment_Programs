#include <stdio.h>

void tower(int n, int src, int aux, int des){
    
    if(n>0){
        tower(n-1, src, des, aux);
        printf("Move disk %d from %d to %d\n", n, src, des);
        tower(n-1, aux, src, des);
    }
    
}
int main()
{
    tower(3, 1, 2, 3);
    return 0;
}