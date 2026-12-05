/*
	Name: sex.cpp
	Author: Matheus Lima
	Date: 27/08/26 12:08
	Description: le o caractere e diz se você e homem ou mulher
*/

#include <stdio.h>
#include <locale.h>

main()
{
	setlocale(LC_ALL,"portuguese");
	
	char sex;//char e para caracteres
	
	sex= ' ';//assim inicializa uma variavel char
	 
	printf("digite o seu sexo (M/F): "); scanf("%c",&sex);//%c para char
	
		if (sex == 'M'|| sex == 'm')
			puts("você e do sexo masculino");
			
		else if (sex == 'F'|| sex == 'f')// ||(pipe) e o "Ou" em c
			puts("você e do sexo feminino");
			
		else
			puts("você e um helicoptero de combate???");
}
