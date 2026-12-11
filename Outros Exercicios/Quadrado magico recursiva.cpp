#include <stdio.h>
#include <stdlib.h>

void permuta(int *v, int tam);
void permuta2(int *v, int *p, int i, int *posso, int tam);
void quadradomagico();
int ehquadradomagico(int *p);

int main()
{
    quadradomagico();
    return 0;
}

int ehquadradomagico(int *p)
{
    if(*(p+0)+*(p+1)+*(p+2)==15 &&
       *(p+3)+*(p+4)+*(p+5)==15 &&
       *(p+6)+*(p+7)+*(p+8)==15 &&
       *(p+0)+*(p+3)+*(p+6)==15 &&
       *(p+1)+*(p+4)+*(p+7)==15 &&
       *(p+2)+*(p+5)+*(p+8)==15 &&
       *(p+0)+*(p+4)+*(p+8)==15 &&
       *(p+2)+*(p+4)+*(p+6)==15)
        return 1;
    return 0;
}

void quadradomagico()
{
    int v[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    permuta(v, 9);
}

void permuta(int *v, int tam)
{
    int p[tam];
    int posso[tam];
    for(int i = 0; i<tam;i++)
        *(posso+i) = 1;
    permuta2(v, p, 0, posso, tam);
}

void permuta2(int *v, int *p, int i, int *posso, int tam)
{
    int j, k;
    if(i==tam)
    {
        if(ehquadradomagico(p)==1)
        {
            for(j=0;j<tam;j++)
            {
                printf("%i ", *(p+j));
                if(j%3==2)
                    printf("\n");
            }
            printf("\n");
        }
        return;
    }
    for(j=0;j<tam;j++)
    {
        if(*(posso+j) == 1)
        {
            *(p+i) = *(v+j);
            *(posso+j) = 0;
            permuta2(v, p, i+1, posso, tam);
            *(posso+j) = 1;
        }
    }
}

