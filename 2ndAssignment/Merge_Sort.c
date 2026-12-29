
#include<stdio.h>
#include<stdlib.h>
#include<windows.h>

void printArr(int num[], int size, int start, int end) {
    for(int i = 0; i < size; i++) {

        if(i >= start && i <= end)
            printf("\033[1;32m %d \033[0m", num[i]);
        else
            printf(" %d ", num[i]);
    }
    printf("\n");
}

void merge(int num[], int start, int end, int mid, int size) {

    int i = start;
    int j = mid + 1;
    int k = 0;
    int temp[50];

    while(i <= mid && j <= end) {
        if(num[i] < num[j]) {
            temp[k] = num[i];
            i++;
        }
        else {
            temp[k] = num[j];
            j++;
        }
        k++;
    }

    while(i <= mid) {
        temp[k] = num[i];
        i++;
        k++;
    }

    while(j <= end) {
        temp[k] = num[j];
        j++;
        k++;
    }

    for(int i = 0; i < k; i++) {
        num[start + i] = temp[i];
    }

    printf("\nMerged: ");
    printArr(num, size, start, end);

    Sleep(2000);
}

void mergeSort(int num[], int start, int end, int size) {

    if(start < end) {

        int mid = (start + end) / 2;

        printf("\nDividing: ");
        printArr(num, size, start, end);

        Sleep(2000);

        mergeSort(num, start, mid, size);

        mergeSort(num, mid + 1, end, size);

        merge(num, start, end, mid, size);
    }
}

int main() {

    int num[8] = {38, 12, 27, 43, 9, 31, 18, 25};

    int size = sizeof(num) / sizeof(num[0]);

    system("cls");

    printf("=========Original Array ==========\n\n");
    printArr(num, size, -1, -1);

    Sleep(2000);

    printf("\n========== Merge sort ==========\n");

    mergeSort(num, 0, size - 1, size);

    printf("\n========== Sorting Completed ==========\n\n");

    printArr(num, size, -1, -1);

    return 0;
}