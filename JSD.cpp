#include<stdio.h>

struct Job{
    char id;
    int profit, deadline;
};

int main(){
    struct Job j[]={
        {'A',100,2},
        {'B',19,1},
        {'C',27,2},
        {'D',25,1},
        {'E',15,3}
    };

    int n=5, slot[10]={0}, profit=0;

    // Bubble sort by profit
    for(int i=0;i<n-1;i++)
        for(int k=0;k<n-i-1;k++)
            if(j[k].profit<j[k+1].profit){
                struct Job t=j[k];
                j[k]=j[k+1];
                j[k+1]=t;
            }

    // Job sequencing
    for(int i=0;i<n;i++)
        for(int d=j[i].deadline;d>=1;d--)
            if(slot[d]==0){
                slot[d]=i+1;
                profit+=j[i].profit;
                break;
            }

    printf("Solution Vector: ");
    for(int i=1;i<=3;i++)
        if(slot[i])
            printf("%c ",j[slot[i]-1].id);

    printf("\nTotal Profit = %d",profit);

    return 0;
}
