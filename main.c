#include <stdio.h>
#include <stdlib.h>

void imprimirMatriz(int matriz[9][9])
{
    int l, c, t;

    for (l = 0; l < 9; l++)
    {
        printf("\t");
        for (t = 0; t < 9; t++)
        {
            printf("+---");
        }
        printf("+");
        printf("\n");
        printf("\t");
        printf("|");
        for (c = 0; c < 9; c++)
        {
            if (matriz[l][c] == 0)
            {
                printf("   ");
            }
            else
                printf(" %d ", matriz[l][c]);

            printf("|");
        }

        printf("\n");
    }
    printf("\t");
    for (t = 0; t < 9; t++)
    {
        printf("+---");
    }
    printf("+");
    printf("\n");
}

int main()
{
    int matriz[9][9];
    int l, c;
    int linha, coluna, numero, linhai, colunai;
    int sair = 1;

    for (l = 0; l < 9; l++)
    {
        for (c = 0; c < 9; c++)
        {
            matriz[l][c] = 0;
        }
    }

    matriz[0][1] = 2;

    imprimirMatriz(matriz);

    

    while(sair != 0){

        printf("Caso queira sair do jogo digite 0: ");
        scanf("%d", &sair);

        if(sair == 0){
            break;
        }

    int existe = 0;

    do
    {
        printf("Digite a linha e a coluna que deseja: ");
        scanf("%d %d", &linha, &coluna);

        if (linha < 1 || linha > 9 || coluna < 1 || coluna > 9)
        {
            printf("Posicao invalida!\n");
        }
        else if (matriz[linha - 1][coluna - 1] != 0)
        {
            printf("Posicao ocupada!\n");
        }

    } while (linha < 1 || linha > 9 || coluna < 1 || coluna > 9 || matriz[linha - 1][coluna - 1] != 0);

    do
    {
        printf("Digite o numero q deseja adicionar: ");
        scanf("%d", &numero);

        if (numero < 1 || numero > 9)
        {
            printf("Numero invalido!\n");
        }

    } while (numero < 1 || numero > 9);

    for (int i = 0; i < 9; i++)
    {
        if (matriz[linha - 1][i] == numero || matriz[i][coluna - 1] == numero)
            existe = 1;
    }

    if ((linha - 1) % 3 == 0)
    {
        linhai = linha - 1;
    }

    if ((linha - 1) % 3 == 1)
    {
        linhai = linha - 2;
    }

    if ((linha - 1) % 3 == 2)
    {
        linhai = linha - 3;
    }

    if ((coluna - 1) % 3 == 0)
    {
        colunai = coluna - 1;
    }

    if ((coluna - 1) % 3 == 1)
    {
        colunai = coluna - 2;
    }

    if ((coluna - 1) % 3 == 2)
    {
        colunai = coluna - 3;
    }

    for (l = linhai; l <= linhai + 2; l++)
    {
        for (c = colunai; c <= colunai + 2; c++)
        {
            if (matriz[l][c] == numero)
            {
                existe = 1;
            }
        }
    }

    if (existe == 1)
        printf("\nEsse numero ja esta na linha, coluna ou quadrado\n");
    else
        matriz[linha - 1][coluna - 1] = numero;

    imprimirMatriz(matriz);

}

    return 0;
}
// git status
// git add .
// git commit -m "Descreva a nova funcionalidade"
// git push
