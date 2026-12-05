/*
	Name: calc.cpp
	Author: matheus lima
	Date: 17/09/26 11:20
	Description: crie um programa em c que seja apresentado um menu de opções ao usuário para realizar as 4 operações matemáticas básicas (+ _ * /)
	obs.: o programa deve permitir a escolha da opção feita pelo usuário com a entrada de 2 números inteiros
*/
#include <stdio.h>
#include <windows.h>
#include <locale.h>

main()
{
	setlocale(LC_ALL,"Portuguese");
	int num1,num2,opc,soma,sub,div,multi,cont=6;
	soma=div=sub=multi=num1=num2=opc=0;
	
	while(1)
	{
		puts("\n| escolha a operação a ser realizada |");
		puts("| ---------------------------------- |");
		puts("|    1- para realizar a soma         |");
		puts("|    2- para realizar a subtração    |");
		puts("|    3- para realizar a divisão      |");
		puts("|    4- para realizar a multiplicação|");
		puts("|    0- para encerrar o progama      |");
		puts("| ---------------------------------- |");
		printf("\n digite o valor do 1° numero: ");
		scanf("%d", &num1);
		printf("\n digite o valor do 2° numero: ");
		scanf("%d", &num2);
		printf("\n digite a opção da operação matematica: ");scanf("%d", &opc);
		
		switch(opc)
		{
			case 1: printf(" a soma dos numeros e: %d",num1+num2);
				break;
			case 2: printf(" a subtração dos numeros e: %d",num1-num2);
				break;
			case 3: printf(" a divisão dos numeros e: %d",num1/num2);
				break;
			case 4: printf(" a multiplicação dos numeros e: %d ",num1*num2);
				break;
			
			case 0: puts("o progama sera finalizado em 6 segundos...");
			while(cont>0)
			{
				printf("%d...",cont);
				Sleep(1500);
				cont--;
			}
			puts("\n\n ---->progama finalizado com sucesso");
			exit(0);
			
			default : puts("digite um valor valido");
		}
		system("pause");
		system("cls");	
	}//fim do while
}//fim do progama

