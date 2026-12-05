/*
	Name: parimpar.cpp
	Author: Matheus Lima
	Date: 27/08/26 12:28
	Description: progama para verificar se um numero digitado e par ou impar
*/
# include <stdio.h>
# include <locale.h>

main()
{
	setlocale(LC_ALL,"portuguese");
	int num,quoc,rest;
	
	num=quoc=rest=0;
	
	printf("digite um numero: ");scanf("%i",&num);
	quoc = num/2;
	rest = num-(quoc * 2);
	
		if (rest == 1)
			puts("o numero e impar");
			
		else
			puts("o numero e par");
}
