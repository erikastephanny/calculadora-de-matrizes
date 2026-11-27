
#include <stdio.h>
#include <math.h>

#define MAX 10

int lerNumero(char mensagem[], int minimo, int maximo)
{
    int valor, c;

    do {
        printf("%s", mensagem);

        if (scanf("%d", &valor) != 1) {
            while ((c = getchar()) != '\n' && c != EOF);
            valor = minimo - 1;
        }

        if (valor < minimo || valor > maximo)
            printf("Valor invalido! Tente novamente.\n");

    } while (valor < minimo || valor > maximo);

    return valor;
}

void lerMatriz(double M[MAX][MAX], int l, int c) {
    int i, j;

    for (i = 0; i < l; i++) {
        for (j = 0; j < c; j++) {
            printf("Elemento [%d][%d]: ", i + 1, j + 1);

            while (scanf("%lf", &M[i][j]) != 1) {
                int x;
                while ((x = getchar()) != '\n' && x != EOF);
                printf("Digite um numero valido: ");
            }
        }
    }
}

void mostrar(double M[MAX][MAX], int l, int c) {
    int i, j;

    for (i = 0; i < l; i++) {
        for (j = 0; j < c; j++)
            printf("%.2lf\t", M[i][j]);
        printf("\n");
    }
}

void somar(double A[MAX][MAX], double B[MAX][MAX],
           double R[MAX][MAX], int l, int c) {
    int i, j;

    for (i = 0; i < l; i++)
        for (j = 0; j < c; j++)
            R[i][j] = A[i][j] + B[i][j];
}

void subtrair(double A[MAX][MAX], double B[MAX][MAX],
              double R[MAX][MAX], int l, int c) {
    int i, j;

    for (i = 0; i < l; i++)
        for (j = 0; j < c; j++)
            R[i][j] = A[i][j] - B[i][j];
}

void multiplicar(double A[MAX][MAX], double B[MAX][MAX],
                 double R[MAX][MAX], int l, int c, int cb) {
    int i, j, k;

    for (i = 0; i < l; i++) {
        for (j = 0; j < cb; j++) {
            R[i][j] = 0;

            for (k = 0; k < c; k++)
                R[i][j] += A[i][k] * B[k][j];
        }
    }
}

int inverter(double B[MAX][MAX], double I[MAX][MAX], int n) {
    double aux[MAX][2 * MAX], pivo, fator, temp;
    int i, j, k, linha;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            aux[i][j] = B[i][j];
            aux[i][j + n] = (i == j) ? 1 : 0;
        }
    }

    for (i = 0; i < n; i++) {
        linha = i;

        for (k = i + 1; k < n; k++) {
            if (fabs(aux[k][i]) > fabs(aux[linha][i]))
                linha = k;
        }

        if (fabs(aux[linha][i]) < 0.000000001)
            return 0;

        for (j = 0; j < 2 * n; j++) {
            temp = aux[i][j];
            aux[i][j] = aux[linha][j];
            aux[linha][j] = temp;
        }

        pivo = aux[i][i];

        for (j = 0; j < 2 * n; j++)
            aux[i][j] /= pivo;

        for (k = 0; k < n; k++) {
            if (k != i) {
                fator = aux[k][i];

                for (j = 0; j < 2 * n; j++)
                    aux[k][j] -= fator * aux[i][j];
            }
        }
    }

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            I[i][j] = aux[i][j + n];

    return 1;
}

int main() {
    double A[MAX][MAX], B[MAX][MAX];
    double R[MAX][MAX], I[MAX][MAX];
    int l1, c1, l2, c2, op;

    printf("=== CALCULADORA DE MATRIZES ===\n");

    printf("\nMatriz A\n");
    l1 = lerNumero("Linhas (1 a 10): ", 1, MAX);
    c1 = lerNumero("Colunas (1 a 10): ", 1, MAX);
    lerMatriz(A, l1, c1);

    printf("\nMatriz B\n");
    l2 = lerNumero("Linhas (1 a 10): ", 1, MAX);
    c2 = lerNumero("Colunas (1 a 10): ", 1, MAX);
    lerMatriz(B, l2, c2);

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Adicao\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao por matriz inversa\n");
        printf("0 - Sair\n");

        op = lerNumero("Escolha: ", 0, 4);

        if (op == 1 || op == 2) {
            if (l1 == l2 && c1 == c2) {
                if (op == 1)
                    somar(A, B, R, l1, c1);
                else
                    subtrair(A, B, R, l1, c1);

                printf("\nResultado:\n");
                mostrar(R, l1, c1);
            } else {
                printf("As matrizes precisam ter o mesmo tamanho!\n");
            }
        }

        else if (op == 3) {
            if (c1 == l2) {
                multiplicar(A, B, R, l1, c1, c2);
                printf("\nResultado:\n");
                mostrar(R, l1, c2);
            } else {
                printf("Dimensoes incompatíveis para multiplicacao!\n");
            }
        }

        else if (op == 4) {
            if (l2 == c2 && c1 == l2) {
                if (inverter(B, I, l2)) {
                    multiplicar(A, I, R, l1, c1, l2);
                    printf("\nResultado:\n");
                    mostrar(R, l1, l2);
                } else {
                    printf("A matriz B nao possui inversa!\n");
                }
            } else {
                printf("Matrizes com dimensoes incompatíveis!\n");
            }
        }

    } while (op != 0);

    printf("Programa encerrado!\n");

    return 0;
}
