/*
	Name: Soma.cpp
	Author: Matheus Lima
	Date: 27/08/26 10:47
	Description: proganma pra somar 2 numeros inteiros
*/

//bibliotecas
# include <stdio.h>
# include <locale.h>//localiza pro ptbr

main()
{
	setlocale(LC_ALL,"Portuguese");
	int num1,num2,soma;//declarar variaveis
	//inicialização
	num1=0;
	num2=0;
	soma=0;
	
	puts("progama pra somar 2 números");//mostra algo
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	puts("meu coração ficou dentro do ônibus");
	//receber os valores
	printf("digite o valor do num1: "); //print formatado
	scanf("%d",&num1);//& leva o valor para a memoria
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	printf("digite o valor de num2: "); 
	scanf("%d",&num2);//scanf le oq o usuario digita
	puts("=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
	//soma
	soma=num1+num2;
	//saida
	printf("a soma de %d + %d é igual a: %d",num1,num2,soma);//&d ou &i inserir formatação de saida	
}

