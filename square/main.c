#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, k;
    scanf("%d %d",&n,&k);
    int **tab = (int **)malloc(n * sizeof(int *));
    for(int i=0; i<n; i++)
         tab[i] = (int *)malloc(n * sizeof(int));
    int *wspx = (int*)malloc(n*n*sizeof(int));
    int *wspy = (int*)malloc(n*n*sizeof(int));
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &tab[i][j]);
        }
    }

    int ile=0;
    for(int i = 3; i <= n; i+=2)
    {
        for(int j = 0; j+i<=n; j++)
        {
            for(int l = 0; l+i<=n; l++)
            {
                int suma=0;
                for(int m = l; m < l+i; m++)
                {
                    suma+=tab[j][m];
                    suma+=tab[j+i-1][m];
                 //   printf("%d %d\n",j,m);
                  //  printf("%d %d\n\n",j+i-1,m);
                }
                for(int m = j+1; m < j+i-1; m++)
                {
                    suma+=tab[m][l];
                    suma+=tab[m][l+i-1];
                 //   printf("%d %d\n",m,l);
                 //   printf("%d %d\n\n",m,l+i-1);
                }
               // printf("\n");
                //printf("%d\n",suma);
                if(suma==k)
                {
                    //printf("%d %d %d\n",i,j,l);
                    wspy[ile]=j+i/2;
                    wspx[ile]=l+i/2;
                    ile++;
                }
            }
        }
    }

    printf("%d\n",ile);
    for(int i = 0; i < ile; i++)
        printf("%d %d\n",wspy[i],wspx[i]);

    for(int i=0; i<n; i++)
        free(tab[i]);
    free(tab);
    free(wspx);
    free(wspy);
    return 0;
}
