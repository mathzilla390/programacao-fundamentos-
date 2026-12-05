/*
	Name: multiplaescolha.cpp
	Author: Matheus Lima
	Date: 17/09/26 10:01
	Description:progama para demonstrar 
	a multipla escolha em uma variavel
	com diversos valores diferentes - switch...case
*/

# include <stdio.h>
# include <windows.h>
# include <locale.h>

main()
{
	setlocale(LC_ALL,"Portuguese");
	int opc,cont=6;
	opc = 0 ;	
while(1)
  {
	puts("| progama para multipla escolha   |");
	puts("| ------------------------------- |");
	puts("| 1 - digite a primeira opção     |");
	puts("| 2 - opção para muita chuva      |");
	puts("| 3 - onde estudo                 |");
	puts("| 4 - sobre o time qualificado    |");
	puts("| 0 - para encerrar               |");
	puts("| ------------------------------  |");
	puts("| obs:não seja burro digite certo |");
	
	printf("digite um opcao: ");scanf("%d", &opc);

	switch(opc)
	{
		case 1: puts("você digitou o numero 1");
			break;
		case 2: puts("2 - estamos embolorando");
			break;
		case 3: puts("fatec stna de parnaiba (3)");
			break;
		case 4: puts("o pal classificou (4)");
			break;
		case 0: puts("o progama sera finalizado em 6 segundos...");
			while(cont>0)
			{
				printf("%d...",cont);
				Sleep(1500);//suspende a execução do codigo em milisegundos
				cont--;
			}
			puts("\n\n ---->progama finalizado com sucesso");
			exit(0);
		
		default: puts("opção invalida digite de novo otario");
	}//fim do switch
	system("pause");//provoca uma pausa a execução
	system("cls");//(clear screen) limpa a tela
	
  }//fim do loop
  
}//fim do progama
