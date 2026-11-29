#include<stdio.h>
#include<limits.h>

int min(int a , int b){
    return (a < b) ? a : b ;
}

int main(){
    int n , p[100] , dp[100][100] ;

    printf("enter the number of matrices : \n");
    scanf("%d",&n);

    printf("enter dimensions \n");
    for(int i=0 ; i <= n ; i++ ){
        printf("eneter element for %d posn : ",i+1);
        scanf("%d",&p[i]);
    }

    for(int i=1; i <= n ;i++ ){
        dp[i][i] = 0 ;
    }

    for(int len = 2 ; len<=n ; len++ ){
        for(int i = 1 ; i <= n - len+1 ; i++ ){
            int j = i + len - 1;

            dp[i][j] = INT_MAX;

            for(int k = i ; k < j ;k++ ){
                int cost = dp[i][k] + dp[k+1][j] + p[i-1] * p[k] * p[j] ;

                dp[i][j] = min(dp[i][j] , cost);
            }
        }
    }

    printf("minimum multiplicatoin cost %d\n ",dp[1][n]);

    return 0;

}