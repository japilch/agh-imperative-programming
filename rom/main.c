#include <stdio.h>

int rtoa(char* rzymska)
{
    int dl;
    for(dl = 0; dl < rzymska[dl]!=0; dl++){}
    int suma = 0;
    for(int i = 0; i < dl; i++)
    {
        switch(rzymska[i])
        {
        case 'M' :
            {
                suma+=1000;
                break;
            }
        case 'D' :
            {
                suma+=500;
                break;
            }
        case 'C' :
            {
                if(i!=dl-1)
                {
                    if(rzymska[i+1]=='M')
                        {
                            suma+=900;
                            i++;
                            break;
                        }
                    if(rzymska[i+1]=='D')
                        {
                            suma+=400;
                            i++;
                            break;
                        }
                }
                suma+=100;
                break;
            }
        case 'L' :
            {
                suma+=50;
                break;
            }
        case 'X' :
            {
                if(i!=dl-1)
                {
                    if(rzymska[i+1]=='C')
                        {
                            suma+=90;
                            i++;
                            break;
                        }
                    if(rzymska[i+1]=='L')
                        {
                            suma+=40;
                            i++;
                            break;
                        }
                }
                suma+=10;
                break;
            }
        case 'V' :
            {
                suma+=5;
                break;
            }
            case 'I' :
            {
                if(i!=dl-1)
                {
                    if(rzymska[i+1]=='X')
                        {
                            suma+=9;
                            i++;
                            break;
                        }
                    if(rzymska[i+1]=='V')
                        {
                            suma+=4;
                            i++;
                            break;
                        }
                }
                suma+=1;
                break;
            }
        }
    }
    return suma;
}

void itor(int x)
{
    while(x>=1000)
    {
        printf("M");
        x-=1000;
    }
    while(x>=900)
    {
        printf("CM");
        x-=900;
    }
    while(x>=500)
    {
        printf("D");
        x-=500;
    }
    while(x>=400)
    {
        printf("CD");
        x-=400;
    }
    while(x>=100)
    {
        printf("C");
        x-=100;
    }
    while(x>=90)
    {
        printf("XC");
        x-=90;
    }
    while(x>=50)
    {
        printf("L");
        x-=50;
    }
    while(x>=40)
    {
        printf("XL");
        x-=40;
    }
    while(x>=10)
    {
        printf("X");
        x-=10;
    }
    while(x>=9)
    {
        printf("IX");
        x-=9;
    }
    while(x>=5)
    {
        printf("V");
        x-=5;
    }
    while(x>=4)
    {
        printf("IV");
        x-=4;
    }
    while(x>=1)
    {
        printf("I");
        x-=1;
    }
}

int main()
{
    char *l1;
    char *l2;
    l1 = malloc(sizeof(char)*20);
    l2 = malloc(sizeof(char)*20);
    scanf("%s %s",l1,l2);

    itor(rtoa(l1)+rtoa(l2));

    free(l1);
    free(l2);
    return 0;
}
