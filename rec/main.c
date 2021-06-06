#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    n++;
    int **tab = (int **)malloc(n * sizeof(int *));
    for(int i=0; i<n; i++)
         tab[i] = (int *)malloc(n * sizeof(int));

    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
        {
            tab[i][j]=0;
        }

    int ilczerwonych;
    scanf("%d",&ilczerwonych);
    for(int i = 0; i < ilczerwonych; i++)
    {
        int a,b;
        scanf("%d %d",&a, &b);
        tab[a][b]=1;
        tab[b][a]=1;
    }

//    for(int i=0; i<n; i++)
//    {
//        for(int j=0; j<n; j++)
//        {
//            printf("%d ",tab[i][j]);
//        }
//        printf("\n");
//    }


    int liczba=0;
    for(int i = 1; i < n-2; i++)
    {
        for(int j = i+1; j < n-1; j++)
        {
            for(int k = j+1; k < n; k++)
            {
                //printf("%d %d %d\n", tab[i][j], tab[j][k], tab[i][k]);
                if((tab[i][j]&&tab[j][k]&&tab[i][k])||(!tab[i][j]&&!tab[j][k]&&!tab[i][k]))
                    liczba++;
            }
        }
    }
    printf("%d",liczba);

    for(int i=0; i<n; i++)
        free(tab[i]);
    free(tab);
    return 0;
}
