#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    int **tab = (int **)malloc(n * sizeof(int *));
    for(int i=0; i<n; i++)
         tab[i] = (int *)malloc(n * sizeof(int));

    int licznik=1;
    for(int i = 0; i <= n/2+1; i++)
    {
        for(int k = i; k < n - i - 1; k++)
        {
            tab[i][k]=licznik;
            licznik++;
        }
        for(int k = i; k < n - i - 1; k++)
        {
            tab[k][n-1-i]=licznik;
            licznik++;
        }
        for(int k = i; k < n - i - 1; k++)
        {
            tab[n-i-1][n-k-1]=licznik;
            licznik++;
        }
        for(int k = i; k < n - i - 1; k++)
        {
            tab[n-k-1][i]=licznik;
            licznik++;
        }
    }
    if(n%2)
    {
        tab[n/2][n/2]=licznik;
    }


    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }


    for(int i=0; i<n; i++)
        free(tab[i]);
    free(tab);
    return 0;
}
