#include<stdio.h>

int main(){
    int n,capacity;
    float weight[20], profit[20], ratio[20];
    float pfrac=0, p01=0;
    int used[20]={0};

    printf("Enter num of items: ");
    scanf("%d", &n);

    printf("\nEnter weights: ");
    for(int i=0;i<n;i++){
        scanf("%f", &weight[i]);
    }

    printf("Enter profits: \n");
    for(int i=0;i<n;i++){
        scanf("%f", &profit[i]);
    }

    printf("Enter capacity: ");
    scanf("%d", &capacity);

    for(int i=0;i<n;i++){
        ratio[i]=profit[i]/weight[i];
    }

    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(ratio[i]<ratio[j]){
                float temp;

                temp=ratio[i];
                ratio[i]=ratio[j];
                ratio[j]=temp;

                temp=weight[i];
                weight[i]=weight[j];
                weight[j]=temp;

                temp=profit[i];
                profit[i]=profit[j];
                profit[j]=temp;
            }
        }

    }

    float remaining = capacity;

    for(int i=0;i<n;i++){
        if(weight[i] <= remaining){
            pfrac += profit[i];
            remaining -= weight[i];
        }
        else{
            pfrac += ratio[i]*remaining;
            break;
        }
    }

    remaining = capacity;
    for(int i=0;i<n;i++){
        if(weight[i] <= remaining){
            p01 += profit[i];
            remaining -= weight[i];
        }
    }

    printf("Fractional profit: %.2f",pfrac);
    printf("\n01 profit : %.2f", p01);

    return 0;
}