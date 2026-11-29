#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int Max(int a , int b){
    return (a > b ) ? a : b ;

}

int main(){
    char X[100] , Y[100];
    int dp[100][100];

    printf("\n enter the 1st string \n");
    scanf("%s",X);

    printf("\n enter the 2ns string\n");
    scanf("%s",Y);

    int m=strlen(X);
    int n=strlen(Y);

    for(int i = 0 ; i <= m ; i++){
        for(int j = 0 ; j <= n ;j++ ){
            if(i==0 || j==0){
                dp[i][j] = 0;
            }

            else if (X[i-1] == Y[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }

            else{
                dp[i][j] = Max(dp[i-1][j] , dp[i][j-1]);
            }
        }
    }

    printf("\n dp matrix \n");

    for(int i = 0 ; i <= m ; i++ ){
        for(int j=0 ; j <= n ; j++ ){
            printf("%d  ", dp[i][j]);
        }

        printf("\n");
    }

    printf("\n LCS lenght = %d\n",dp[m][n]);

    return 0;
}