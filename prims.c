#include<stdio.h>
#include<limits.h>

int n , graph[100][100];
int key[100] , parent[100] , visited[100] ;
int min , u , cost=0;

printf("\nenter the number of vertices: ");
scanf("%d",&n);

printf("\nenter adjecency matrix\n");
for(int i=0 ; i < n ;i++){
    for(int j = 0; j < n ;j++){
            scanf("%d",&graph[i][j]);
    }
}


for(int i=0 ; i < n ; i++){
    key[i] = INT_MAX ;
    visited[i] = 0 ;
    parent[i] = -1 ;

}

key[0] = 0 ;


