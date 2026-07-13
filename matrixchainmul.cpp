
#include <stdio.h>

int m[20][20];

int main(){
    int p[20], n, i, j, k, L, q;
    printf("Enter number of matrices: ");
    scanf("%d", &n);
    printf("Enter dimensions: ");
    
    for(int i = 0; i <= n; i++)
        scanf("%d", &p[i]);
    for(int i = 1; i <= n; i++)
        m[i][i] = 0;
    for(int L = 2; L <= n; L++)
    {
        for(int i = 1; i <= n-L+1; i++)
        {
            j = i + L - 1;
            m[i][j] = 999999;
            for(int k = i; k < j; k++)
            {
                q = m[i][k] + m[k+1][j] + p[i-1]*p[k]*p[j];
                if(q < m[i][j])
                    m[i][j] = q;
            }
        }
    }
    printf("Minimum number of scalar multiplications = %d", m[1][n]);
	return 0;
}

//Enter number of matrices: 4
//Enter dimensions:
//30 35 15 5 10

//Minimum number of scalar multiplications = 9375
