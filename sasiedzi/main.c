#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, promien;
    scanf("%d %d",&n,&promien);
    int tab[300][300]; //dane zaczynam wprowadzac do [100][100]
    for(int i = 0; i < 300; i++)
        for(int j = 0; j < 300; j++)
            tab[i][j]=0;
    for(int i = 100; i < 100+n; i++)
        for(int j = 100; j < 100+n; j++)
            scanf("%d", &tab[i][j]);
    int dododania=1;
    if(promien%2)
        dododania=0;
    for(int i = 100; i < 100+n; i++)
    {
        for(int j = 100; j < 100+n; j++)
        {
            int suma = 0;
            for(int k = i-promien; k <= i+promien; k++)
            {
                for(int l = j-promien; l <= j + promien; l++)
                {
                    suma+=tab[k][l];
                    //printf("%d ", tab[k][l]);
                }
                //printf("\n");
            }
            //printf("\n\n");
            printf("%d ",suma);
        }
        printf("\n");
    }
    return 0;
}
