#include <stdio.h>

void tower(int n, int src, int aux, int des){
    
    if(n>0){

        //Move n-1 disks from source to auxiliary pole using the destination pole as a helper.
        tower(n-1, src, des, aux);

        //Move the nth (largest remaining) disk from source to destination pole.
        printf("Move disk %d from %d to %d\n", n, src, des);

        //Move n-1 disks from auxiliary pole to destination pole using the source pole as a helper.
        tower(n-1, aux, src, des);
    }
    
}
int main()
{
    tower(3, 1, 2, 3);
    return 0;
}