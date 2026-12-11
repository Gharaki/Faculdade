#include<stdio.h>
#include<stdlib.h>

int PesquisaBinaria (int *pvet, int chave, int tam);
void preencher(int *pvet, int tam);

	main()
{
	int tam, elemchave, r;
	
	printf("Digite o tamanho do seu Vetor:\n");
	scanf("%d", &tam);
	int vet[tam];

	preencher(vet, tam);
	
	printf("Digite o Numero que quer procurar:\n");
	scanf("%d", &elemchave);	
	
	//ORDENAÇÃO AQUI
	
	r = PesquisaBinaria(vet, elemchave, tam);
	
	if(r<0)
		printf("Numero nao encontrado!!");
		
	else
	{
		printf("Numero encontrado : %i\n", vet[r]);
		printf("Numero encontrado na posicao : %i", r);
	}
}

int PesquisaBinaria (int *pvet, int chave, int tam)
{
	{
     int inf = 0;     // limite inferior (o primeiro índice de vetor em C é zero          )
     int sup = tam-1; // limite superior (termina em um número a menos. 0 a 9 são 10 números)
     int meio;
     while (inf <= sup)
     {
          meio = (inf + sup)/2;
          if (chave == *(pvet+meio))
               return meio;
          if (chave < *(pvet+meio))
               sup = meio-1;
          else
               inf = meio+1;
    }
    	return -1;   // não encontrado
	}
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
