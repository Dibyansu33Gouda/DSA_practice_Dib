#include<stdio.h>

int main(){
    int n , capacity ;
    int weight[100] , profit[100];
    int dp[101][101];

    printf("enter the number of element: ");
    scanf("%d",&n);

    printf("\nenter the capacity:");
    scanf("%d",&capacity);

    printf("\nenter the weights : \n");
    for(int i = 0 ; i < n ;i++ ){
        scanf("%d %d",&weight[i] , &profit[i]);

    }

    for(int i = 0 ; i <= n ; i ++){
        for(int w = 0 ; w <= capacity ; w++ ){
            if(i==0 || w==0){
                dp[i][w]=0;
            }
            else if(weight[i-1] <= w){
                
            }
        }
    }



}