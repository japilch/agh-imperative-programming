#include <stdio.h>
#include <stdlib.h>

int main()
{
    int liczba;
    scanf("%d",&liczba);
    int tab[1000];
    for(int i = 0; i < 1000; i++)
        tab[i]=0;
    tab[0]=1;
    int mnoznik=2;
    int tab2[1000];
    while(mnoznik<=liczba)
    {
        int mnoznik2 = mnoznik;
        for(int i = 0; i < 1000; i++)
            tab2[i]=0;

        int przesuniecie=0;
        while(mnoznik2!=0)
        {
            for(int j = przesuniecie; j < 999; j++)
            {
                tab2[j]+=mnoznik2%10*tab[j-przesuniecie];
            }
            mnoznik2/=10;
            przesuniecie++;
        }

        for(int j = 0; j < 999; j++)
        {
            if(tab2[j]>9)
            {
                tab2[j+1]+=tab2[j]/10;
                tab2[j]%=10;
            }
        }

        for(int i = 0; i < 1000; i++)
            tab[i]=tab2[i];
        mnoznik++;
    }
    int czywypisywac=0;

//    for(int i = 999; i >= 0; i--)
//        printf("%d",tab[i]);

    for(int i = 999; i >= 0; i--)
    {
        if(tab[i]!=0)
            czywypisywac=1;
        if(czywypisywac)
            printf("%d",tab[i]);
    }
    return 0;
}
