#include <stdio.h>
#include <stdlib.h>

int porownaj(char* a, char* b, int dl) //zwraca 1 jezeli a mniejsze od b
{
    for(int i = 0; i < dl; i++)
    {
        if(a[i]<b[i])
            return 1;
        if(a[i]>b[i])
            return 0;
    }
    return 0;
}

int main()
{
    char * napis;
    napis = (char*)malloc(51*sizeof(char));

    scanf("%s",napis);
    int dl=0;
    while(napis[dl]!=0)
        dl++;
    char * maks;
    maks = (char*)malloc((dl+1)*sizeof(char));
    for(int i = 0; i < dl; i++)
        maks[i]='z';
    maks[dl]=0;
    char * akt;
    akt = (char*)malloc((dl+1)*sizeof(char));
    int pierwsze[15] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47}; //15
    akt[dl]=0;

    for(int i = 0; i < dl; i++)
    {
        for(int j = 0; j < 15 && pierwsze[j]<dl; j++)
        {
            for(int k = 0; k < dl; k++)
            {
                akt[k]=napis[(i+k*pierwsze[j])%dl];
            }
            if(porownaj(akt,maks,dl))
            {
                for(int k = 0; k < dl; k++)
                {
                    maks[k]=napis[(i+k*pierwsze[j])%dl];
                }
            }
        }
    }
    printf("%s",maks);

    free(akt);
    free(napis);
    free(maks);
    return 0;
}
