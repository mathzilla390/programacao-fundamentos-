/*
	Name: matriz2.cpp
	Author: Matheus Lima 
	Date: 12/11/26 12:27
	Description: progama que faz a carga de um vetor de 16 posições e pase para uma matriz quadrada e dps mostre 
*/
#include <stdio.h>
#include <locale.h>

main()
{
	setlocale(LC_ALL, "portuguese");
	
	int mat[4][4],i,j,ordem;
	i=0;
	j=0;
	ordem=4;
	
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
}//fim
