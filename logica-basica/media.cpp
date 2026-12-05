/*
	Name: Media.cpp
	Author: Matheus Lima
	Date: 27/08/26 11:37
	Description: progama para calcular a media aritemedica
*/
#include <stdio.h>
# include <locale.h>

main()
{
	setlocale(LC_ALL,"Portuguese");
	
	int num1,num2,num3,soma;
	float med;
	
	num1=num2=num3=soma=0;
	med=0.0;
	
	puts("calcule a media entre 3 numeros inteiros");
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	printf("digite o valor do 1° número: ");scanf("%d",&num1);
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	printf("digite o valor do 2° número: ");scanf("%d",&num2);
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	printf("digite o valor do 3° número: ");scanf("%d",&num3);
	
	soma=num1+num2+num3;
	med=(float)soma/3;//casting para real
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	printf("a media entre os numeros, %d , %d , %d é igual a: %.2f",num1,num2,num3,med);//%f para floats
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
}
