#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    int **tab = (int **)malloc(n * sizeof(int *));
    for(int i=0; i<n; i++)
         tab[i] = (int *)malloc(n * sizeof(int));
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            scanf("%d", &tab[i][j]);
    }
    int makspole=0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(tab[i][j]==1)
                continue;
            for(int k = i; k < n; k++)
            {
                for(int l = j; l < n; l++)
                {
                    if(tab[k][l]==1)
                        break;
                    int pole=(k-i+1)*(l-j+1);
                    for(int m = i; m <= k; m++)
                    {
                        for(int o = j; o <= l; o++)
                        {
                            if(tab[m][o]==1)
                                goto etykieta_wyjscia;
                        }
                    }
                    if(pole>makspole)
                        makspole=pole;
                    etykieta_wyjscia:
                    continue;
                }
            }
        }
    }
    printf("%d",makspole);

    for(int i=0; i<n; i++)
        free(tab[i]);
    free(tab);
    return 0;
}
