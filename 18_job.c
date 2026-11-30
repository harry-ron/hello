#include<stdio.h>

int main(){
    int n;
    int id[20], deadline[20], profit[20];
    int slot[21] = {0};
    int totalp =0;

    printf("\nEnter num of jobs: ");
    scanf("%d", &n);

    printf("\nEnter deadline and profit for each job: \n");
    for(int i=0;i<n;i++){
        id[i]=i+1;
        scanf("%d %d", &deadline[i], &profit[i]);
    }

    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(profit[i]<profit[j]){
                int temp;

                temp=profit[i];
                profit[i]=profit[j];
                profit[j]=temp;

                temp=deadline[i];
                deadline[i]=deadline[j];
                deadline[j]=temp;

                temp=id[i];
                id[i]=id[j];
                id[j]=temp;
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=deadline[i];j>=1;j--){
            if(slot[j] == 0){
                slot[j]=id[i];
                totalp += profit[i];
                break;
            }
        }
    }

    printf("\nSelected job sequence: ");

    for(int i=1;i<=20;i++){
        if(slot[i] != 0){
            printf("J%d -> ", slot[i]);
        }
    }

    printf("\nMax profit = %d\n", totalp);

    return 0;

}
