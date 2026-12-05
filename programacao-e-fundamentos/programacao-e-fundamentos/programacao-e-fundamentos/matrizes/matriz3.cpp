/*
	Name:matriz3
	Author: Matheus Lima 
	Date: 12/11/26 12:31
	Description: carga de matriz quadrada de ordem 5 mostre e dps mostre ao contrario
*/
#include <stdio.h>
#include <locale.h>

main()
{
	setlocale(LC_ALL, "portuguese");
	
	int mat[5][5],i,j,ordem,soma;
	i=0;
	j=0;
	soma=0;
	ordem=5;
	
	//carregar as matrizes
	puts("digite 25 numeros inteiros: ");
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
	//mostrar matrizes invertidas
	i=0;
	j=0;
	puts("\n\nconteudo da matriz: ");
	while(i<ordem)
	{
			while(j<ordem)
			{
				printf("%d\t", mat[j][i]);
				j++;	
			};
		puts("\n");
		j=0;
		i++;
	};
}
