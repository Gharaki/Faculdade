#include<stdio.h>

int search(int *vet, int n, int vi, int vf);
void preencher(int *pvet, int tam);

int main()
{
	int n, r, tam;
	
	printf("Digite o tamanho do Vetor:\n");
	scanf("%d", &tam);
	
	int vet[tam];
	
	preencher(vet, tam);
	
	//ORDENAÇÃO AQUI
	
	printf("Digite o numero a ser Procurado:\n");
	scanf("%i", &n);
	
	r = search(vet, n, 0, (tam-1));
	
	printf("Numero encontrado na posicao: %i\n", r);
	
	return 0;
}

int search(int *vet, int n, int vi, int vf)
{
	int m;
	
	m = vi + (vf-vi)/2;
	if(vf-vi == 1 && vi != 0) m+=1;
	//printf("\nm = %i\n", m);
		
	if(n==*(vet+m))
		return m;
	else if(vf - vi == 1)
		return -1;
	else if(n<*(vet+m))
		return search(vet, n, vi, m);
	else// if(n>*(vet+m))
		return search(vet, n, m, vf); 
}

void preencher(int *pvet, int tam)
{
	int i;
	
	printf("Preencha o Vetor:\n");
	for(i=0; i<tam; i++)
	{
		scanf("%i",(pvet + i));
	}
}

//A busca binária é um eficiente algoritmo para encontrar um item em uma lista ordenada de itens. 
//Ela funciona dividindo repetidamente pela metade a porção da lista que deve conter o item, até reduzir as localizações possíveis a apenas uma. 
