#include <stdio.h>
#include <stdlib.h>

int czypierwsza(int a)
{
    if(a==1)
        return 0;
    if(a==2)
        return 1;
    if(a%2==0)
        return 0;
    for(int i = 3; i*i <= a; i+=2)
    {
        if(a%i==0)
            return 0;
    }
    return 1;
}

int czyjednokwadratowa(int a)
{
    while(a!=1&&a!=4)
    {
        int sumakwadratow=0;
        while(a>0)
        {
            sumakwadratow+=(a%10)*(a%10);
            a/=10;
        }
        //printf("%d ",sumakwadratow);
        a=sumakwadratow;
    }
    if(a==1)
        return 1;
    return 0;
}

int main()
{
    int poczatek, koniec, k;
    scanf("%d %d %d", &poczatek, &koniec, &k);
    int nrkol=0;
    for(int i = poczatek; i <= koniec; i++)
    {
        if(czypierwsza(i)&&czyjednokwadratowa(i))
        {
            nrkol++;
           // printf("%d\n",i);
        }
        if(k==nrkol)
        {
            printf("%d",i);
            return 0;
        }
    }
    printf("-1");

    return 0;
}
