#include<stdio.h>

int partition(int arr[] , int low , int high){
    int pivot = arr[high] ;
    int i = low -1;

    for(int j = low; j < high; j++){
        if(arr[j] < pivot){
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp ;
        }
    }

    int temp = arr[i+1];
    arr[i+1] = arr[high] ;
    arr[high] = temp;

    return i+1;

}

void quicksort(int arr[] , int low, int high){
    if(low < high) {
        int pi = partition(arr,low,high);
        quicksort(arr , low , pi-1);
        quicksort(arr , pi+1 , high);
    }

}

int main(){
    int n, arr[100];

    printf("Enter number of elements: ");
    if(scanf("%d", &n) != 1 || n < 0 || n > 100){
        printf("Please enter a value from 0 to 100.\n");
        return 1;
    }

    printf("Enter array elements: ");

    for(int i = 0; i < n; i++){
        if(scanf("%d", &arr[i]) != 1){
            printf("Please enter %d valid integers.\n", n);
            return 1;
        }
    }

    quicksort(arr, 0, n-1);

    printf("Sorted array: ");

    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;

}