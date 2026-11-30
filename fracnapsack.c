#include<stdio.h>

int main(){
    int n , capacity ;
    float weight[100] , profit[100] , ratio[100];
    float total = 0 , temp;

    printf("enter total number of elements\n");
    scanf("%d" , &n);

    printf("\n enter capacity: ");
    scanf("%d",&capacity);

    for(int i=0 ; i < n; i++){
        printf("\nenter profit and  weight for %d element \n",i+1);
        scanf("%f %f",&profit[i] , &weight[i]);

        ratio[i] = profit[i] / weight[i];

    }

    for(int i=0 ; i< n-1 ; i++){
        for(int j = i+1 ; j < n ; j++){

            if(ratio[i] < ratio[j]){
                temp=weight[i];
                weight[i]=weight[j];
                weight[j]=temp;


                temp=ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;


                temp = profit[i];
                profit[i] = profit[j] ;
                profit[j] = temp;
            }
        }
    }

    for(int i=0 ; i < n ; i++){
        if(weight[i] <= capacity){
            total+=profit[i];
            capacity-=weight[i];
        }
        else{
            total+=ratio[i] * capacity ;
            break;
        }
    }

    printf("\n Maxmimum profit is %f", total);
    return 0;
}
