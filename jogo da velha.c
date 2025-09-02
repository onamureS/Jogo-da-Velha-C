#include <stdio.h>
#include <stdlib.h>

char matriz[][8] = {"0 0 0 0","1 0 0 0","2 0 0 0"};

void printJogo(){
    printf("= 2 4 6\n");
    for (int i = 0; i < 3; i++)
    {
        printf("%s", matriz[i]);
        printf("\n");
    }
    /*  j
      = 2 4 6 
    i 0 0 0 0
      1 0 0 0
      2 0 0 0
    */
}

int checadorVitoria(){
    for (int i = 0; i < 3; i++)
    {
        if (matriz[i][2] == 'X' && matriz[i][4] == 'X' && matriz[i][6] == 'X'){
            return 1;
        }
    }
    for (int j = 2; j < 7; j += 2)
    {
        if (matriz[0][j] == 'X' && matriz[1][j] == 'X' && matriz[2][j] == 'X'){
            return 1;
        }
    }
    if (matriz[0][2] == 'X' && matriz[1][4] == 'X' && matriz[2][6] == 'X'){
        return 1;
    }
    else if (matriz[0][6] == 'X' && matriz[1][4] == 'X' && matriz[2][2] == 'X'){
        return 1;
    }
    for (int i = 0; i < 3; i++)
    {
        if (matriz[i][2] == 'O' && matriz[i][4] == 'O' && matriz[i][6] == 'O'){
            return 2;
        }
    }
    for (int j = 2; j < 7; j += 2)
    {
        if (matriz[0][j] == 'O' && matriz[1][j] == 'O' && matriz[2][j] == 'O'){
            return 2;
        }
    }
    if (matriz[0][2] == 'O' && matriz[1][4] == 'O' && matriz[2][6] == 'O'){
        return 2;
    }
    else if (matriz[0][6] == 'O' && matriz[1][4] == 'O' && matriz[2][2] == 'O'){
        return 2;
    }
    else {
        return 0;
    }
}

int main(){
    int i, j, turnoJogado;
    do{
        turnoJogado = 0;
        do{
            do{
                printJogo();
                printf("\nEscolha a primeira coordenada, Jogador 1 (coord. lateral)\n");
                scanf("%d", &i);
                if (i != 0 && i != 1 && i != 2){
                    printf("\n Jogada Inválida! As coordenadas inseridas são inválidas.\n");}
                    else {turnoJogado = 1;}
                } 
                while (turnoJogado == 0);

                do{ 
                    printf("\nEscolha a segunda coordenada, Jogador 1 (coord. superior)\n");
                    scanf("%d", &j);
                    if (j != 2 && j != 4 && j != 6){
                        printf("\n Jogada Inválida! As coordenadas inseridas são inválidas.\n");}
                        else if (matriz[i][j] != 'X' && matriz[i][j] != 'O'){
                            matriz[i][j] = 'X';
                            turnoJogado = 2;
                        }
                        else {printf("\nJogada Inválida! Alguém já jogou nessas coordenadas!\n");}
                    }
                    while (turnoJogado == 1);

                }
                while (turnoJogado != 2);

                checadorVitoria();
                system("cls");

                if (checadorVitoria() == 0){
                    do{
                        do{
                            printJogo();
                            printf("\nEscolha a primeira coordenada, Jogador 2 (coord. lateral)\n");
                            scanf("%d", &i);
                            if (i != 0 && i != 1 && i != 2){
                                printf("\n Jogada Inválida! As coordenadas inseridas são inválidas.\n");}
                                else {turnoJogado = 3;}
                            } 
                            while (turnoJogado == 2);

                            do{ 
                                printf("\nEscolha a segunda coordenada, Jogador 2 (coord. superior)\n");
                                scanf("%d", &j);
                                if (j != 2 && j != 4 && j != 6){
                                    printf("\n Jogada Inválida! As coordenadas inseridas são inválidas.\n");}
                                    else if (matriz[i][j] != 'X' && matriz[i][j] != 'O'){
                                        matriz[i][j] = 'O';
                                        turnoJogado = 4;
                                    }
                                    else {printf("\nJogada Inválida! Alguém já jogou nessas coordenadas!\n");}
                                }
                                while (turnoJogado == 3);

                            }
                            while (turnoJogado != 4);

                            checadorVitoria();
                            system("cls");

                        }
                    } 
                    while (checadorVitoria() == 0);

                    printJogo();
                    if (checadorVitoria() == 1){
                        printf("\nO JOGADOR 1 VENCEU!\n");
                    }
                    else if (checadorVitoria() == 2){
                        printf("\nO JOGADOR 2 VENCEU!\n");
                    }
                    system("pause");
                    return 0;
                }