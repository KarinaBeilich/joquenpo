#include <stdio.h>
#include <stdlib.h>
#include <time.h> // para atualizar a semente
#include <locale.h>


int main()
{
    
		
		int jogador,computador,jogarNovamente;
		
	do {
	
		do {
            printf("___________JOQUENPÔ_____________\n\n");
            printf("\t1. PEDRA\n");
            printf("\t2. PAPEL\n");
            printf("\t3. TESOURA\n");
            printf("________________________\n\n");

            printf("Digite a opção desejada: ");
            if (scanf("%d", &jogador) != 1) {
        printf("\nErro! Voce digitou uma letra ou caractere invalido.\n");
        
        
        while (getchar() != '\n'); 
        
        jogador = 0; 
        continue;    
    }
           if (jogador < 1 || jogador > 3) {
        printf("Erro! Opcao invalida. Digite apenas 1, 2 ou 3.\n\n");
    }

}         while (jogador < 1 || jogador > 3);

        // validação visual da escolha do jogador
        switch(jogador){
            case 1: printf("Jogador escolheu PEDRA\n"); break;
            case 2: printf("Jogador escolheu PAPEL\n"); break;
            case 3: printf("Jogador escolheu TESOURA\n"); break;
		}
		
		
		   // LOGICA COMPUTADOR
		   
		
	    srand(time(NULL));// chama a funcao rand
		
		computador = ("%d",rand()%3+1);// 3 valores aleatorios 0 1 2
		
		switch(computador){
			
			case 1:
				printf("Computador escolheu PEDRA\n");
			break;
			case 2:
				printf("Computador escolheu PAPEL\n");
			break;
			case 3:
				printf("Computador escolheu TESOURA\n");
			break;
		}
		
		
		
		// ANÁLISE DO JOGO
        if(jogador == computador) {
	        printf("\n\tEMPATE!\n");
        }
        else if((jogador == 1 && computador == 3) ||
                (jogador == 2 && computador == 1) ||
                (jogador == 3 && computador == 2)){
	        printf("\n\tJOGADOR VENCEU!\n");
        }
        else{
	    printf("\n\tCOMPUTADOR VENCEU!\n");
        }

        // PERGUNTA AO USUÁRIO
    
        printf("\n-------------------------------\n");
        printf("Deseja jogar de novo? (1 para Sim / 0 para Não): ");
        scanf("%d",&jogarNovamente);
        printf("\n-------------------------------\n");

    } 
    
    while (jogarNovamente == 1); // Se digitar 1, o Laço recomeça
        printf("Obrigado por jogar!\n");
        return 0;
}
