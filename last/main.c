#include <stdio.h>
#include <stdlib.h>

int main()
{
    int s;
    scanf("%d",&s);
    for(int i = 9*s/10; i < s; i++)
    {
        int suma=0;
        int kopia = i;
        while(kopia>0)
        {
            suma+=kopia;
            kopia/=10;
        }
        if(suma==s)
        {
            printf("%d",i);
            return 0;
        }
    }
    printf("-1");
    return 0;
}
