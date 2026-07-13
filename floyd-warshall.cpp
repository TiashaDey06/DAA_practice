#include<stdio.h>

#define INF 999

int main(){

int d[4][4]={
{0,5,INF,10},
{INF,0,3,INF},
{INF,INF,0,1},
{INF,INF,INF,0}
};

int p[4][4];

for(int i=0;i<4;i++)
for(int j=0;j<4;j++)
    if(i==j||d[i][j]==INF)
        p[i][j]=-1;
    else
        p[i][j]=i;

for(int k=0;k<4;k++)
for(int i=0;i<4;i++)
for(int j=0;j<4;j++)

if(d[i][k]+d[k][j]<d[i][j]){
    d[i][j]=d[i][k]+d[k][j];
    p[i][j]=p[k][j];
}

printf("Distance Matrix:\n");
for(int i=0;i<4;i++){
    for(int j=0;j<4;j++)
        printf("%4d",d[i][j]);
    printf("\n");
}

printf("\nParent Matrix:\n");
for(int i=0;i<4;i++){
    for(int j=0;j<4;j++)
        printf("%4d",p[i][j]);
    printf("\n");
}

return 0;
}
