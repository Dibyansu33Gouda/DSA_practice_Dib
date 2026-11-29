#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int Max(int a , int b){
    return (a > b ) ? a : b ;

}

int main(){
    char X[100] , Y[100] , lcs[100];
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

    int i = m , j = n ;
    int k = 0 ;

    while (i > 0 && j > 0){
        if(X[i-1] == Y[j-1]){
            lcs[k] = X[i-1];
            k++;
            i--;
            j--;
        }
        else if(dp[i-1][j] > dp[i][j-1]){
            i--;

        }
        else{
            j--;
        }

    }
    lcs[k] = '\0' ;
    
    for(int i = 0 ; i <= m ; i++ ){
        for(int j=0 ; j <= n ; j++ ){
            printf("%d  ", dp[i][j]);
        }

        printf("\n");
    }

    for(int a = 0; a < k/2; a++)
    {
        char temp = lcs[a];
        lcs[a] = lcs[k-a-1];
        lcs[k-a-1] = temp;
    }

    printf("LCS Length = %d\n", dp[m][n]);
    printf("LCS String = %s\n", lcs);

    return 0;
}
