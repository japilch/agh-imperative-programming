#include <stdio.h>
#include <stdlib.h>

#define INT_MIN -2147483647

int main()
{
    int n, k, l;
    scanf("%d %d %d",&n, &k, &l);

    int **tab = (int**)malloc(n*sizeof(int*));
    for(int i = 0; i < n; i++)
        tab[i] = (int*)malloc(n*sizeof(int));

    int **znak = (int**)malloc(k*sizeof(int*));
    for(int i = 0; i < k; i++)
        znak[i] = (int*)malloc(l*sizeof(int));

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d",&tab[i][j]);

    for(int i = 0; i < k; i++)
        for(int j = 0; j < l; j++)
            scanf("%d", &znak[i][j]);

    int makssuma=INT_MIN;
    for(int i = 0; i < (n-k+1); i++)
    {
        for(int j = 0; j < (n-l+1); j++)
        {
            int suma=0;
            for(int q = i; q < i+k; q++)
            {
                for(int r = j; r < j+l; r++)
                {
                    if(znak[q-i][r-j])
                        suma+=tab[q][r];
                }
            }
            if(suma>makssuma)
                makssuma=suma;
        }
    }
    printf("%d",makssuma);

    for(int i = 0; i < k; i++)
        free(znak[i]);
    free(znak);
    for(int i = 0; i < n; i++)
        free(tab[i]);
    free(tab);
    return 0;
}
