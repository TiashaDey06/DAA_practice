#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void swap(int *a,int *b)
{
    int t=*a;
    *a=*b;
    *b=t;
}


int partition(int a[],int l,int h)
{
    int pivot=a[h];
	int i=l-1;
    for(int j=l;j<h;j++)
        if(a[j]<=pivot)
            swap(&a[++i],&a[j]);
    swap(&a[i+1],&a[h]);
    return i+1;
}

void RQS(int a[],int l,int h)
{
    if(l<h)
    {
        int r=l+rand()%(h-l+1); // pivotindex=random(l,h)
        swap(&a[r],&a[h]);     // Random pivot
        int p=partition(a,l,h);
        RQS(a,l,p-1);
        RQS(a,p+1,h);
    }
}

int main()
{
    int a[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(a) / sizeof(a[0]);

    srand(time(NULL));
    RQS(a, 0, n - 1);

    printf("Sorted array:\n");

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
