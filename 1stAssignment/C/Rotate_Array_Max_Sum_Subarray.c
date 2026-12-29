//Rotate array and find max sum subarray
#include <stdio.h>
#include <limits.h>

void reverse(int *arr, int start, int end){

    while(start < end){
        int temp = *(arr + start);
        *(arr + start) = *(arr + end);
        *(arr + end) = temp;
        start++;
        end--;
    }
}

int main()
{
    int arr[8] = {-2,-3,4,-1,-2,1,5,-3};
    
    int k = 3;
    
    //normalize position
    k = k % (sizeof(arr)/sizeof(int));
    int length = sizeof(arr)/sizeof(int);
    
    //rigth rotate
    reverse(arr, 0, length-1);
    reverse(arr, 0, k-1);
    reverse(arr, k, length-1);
    

    printf("Right Rotated Array by %d position: ",k);
    for(int i=0; i<length; i++){
        printf("%d ",arr[i]);
    }
    
    //max sum subarray
    int maxSum = INT_MIN;
    int currSum = 0;

    for(int i=0; i<length; i++){
        currSum = (currSum + arr[i]) > arr[i] ? (currSum + arr[i]) : arr[i];
        maxSum = maxSum > currSum ? maxSum : currSum;
    }

    printf("\nMax Sum Subarray = %d", maxSum);
    return 0;
}
