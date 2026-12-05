/*
	Name: matriz.cpp
	Author: Matheus Lima
	Date: 12/11/26 11:18
	Description: progama para manipular dados em uma array bidimencional (matrriz)
*/

#include <stdio.h>
#include <locale.h>

main()
{
	setlocale(LC_ALL, "portuguese");
	
	int mat[3][3],i,j,ordem,soma;
	i=0;
	j=0;
	soma=0;
	ordem=3;
	
	//carregar as matrizes
	puts("digite 9 numeros inteiros: ");
	do {
			do{
				scanf("%d", &mat[i][j]);
				j=j+1;
			}while(j<ordem);
		j=0;
		i=i+1;	
	}while(i<ordem);
	//mostrar as matrizes
	i=0;
	j=0;
	puts("\n\nconteudo da matriz: ");
	while(i<ordem)
	{
			while(j<ordem)
			{
				printf("%d\t", mat[i][j]);
				j++;	
			};
		puts("\n");
		j=0;
		i++;
	};
	
	puts("\n\nelementos da diagonal principal - DP: ");
	soma=0;
	for(i=0;i<ordem;i++)
	{
		for(j=0;j<ordem;j++)
		{
			if(i==j)
			{
				printf("%d,", mat[i][j]);
				soma += mat[i][j];
			}
		}		
	}
	printf("a soma dos elementos e: %d",soma);
	//diagonal secundaria
	soma=0;
	puts("\n\nelementos da diagonal secundaria - DS: ");
	for(i=0;i<ordem;i++)
	{
		for(j=0;j<ordem;j++)
		{
			if((i+j)==ordem-1)
			{
				printf("%d,", mat[i][j]);
				soma += mat[i][j];
			}
		}		
    }
    printf("\na soma dos elementos e: %d",soma);
	//acima da dp
	soma=0;
	puts("\n\nelementos acima da DP: ");
	for(i=0;i<ordem;i++)
	{
		for(j=0;j<ordem;j++)
		{
			if(i<j)
			{
				printf("%d,", mat[i][j]);
				soma += mat[i][j];
				
			
			}
		}
    }
    printf("\na soma dos elementos e: %d",soma);
	//abaixo da dp
	soma=0;
	puts("\n\nelementos abaixo da DP: ");
	for(i=0;i<ordem;i++)
	{
		for(j=0;j<ordem;j++)
		{

			if(i>j)
			{
				printf("%d,", mat[i][j]);
				soma += mat[i][j];
			
			}
		}
	}
	printf("\na soma dos elementos e: %d",soma);
	//acima da DS
	soma=0;
	puts("\n\nelementos acima da DS: ");
		for(i=0;i<ordem;i++)
		{
			for(j=0;j<ordem;j++)
			{
			
				if((i+j)<ordem-1)
				{
					printf("%d,", mat[i][j]);
					soma += mat[i][j];
					
				}
			}
		}
	printf("\na soma dos elementos e: %d",soma);
	//abaixo da DS
	soma=0;
	puts("\n\nelementos abaixo da DS: ");
	for(i=0;i<ordem;i++)
	{
		for(j=0;j<ordem;j++)
		{
			if((i+j)>=ordem)
			{
				printf("%d,", mat[i][j]);
				soma += mat[i][j];
			}
		}
	}	
	printf("\na soma dos elementos e: %d",soma);
}//fim

