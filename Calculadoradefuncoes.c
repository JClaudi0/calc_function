#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

#define MAX 100

/* Prototipos */
void limparBuffer(void);
void calcularBhaskara(void);
void calcularPearson(void);
void calcularPitagoras(void);
void calcularCombinacaoEArranjo(void);
void calcularAreasEVolumes(void);
void distanciaEntrePontos(void);
void calcularJurosCompostos(void);
void calcularEstatisticas(void);
void calcularDesvioPadrao(double v[], int n);
void calcularMediana(double v[], int n);
void calcularModa(double v[], int n);
void ordenarVetor(double v[], int n);

int main(void)
{
    char input[10];
    int opcao;

    setlocale(LC_ALL, "portuguese");

    printf("Bem vindo(a) a calculadora de funcoes.\n\n");

    do {
        printf("Escolha o metodo de operacao que pretende usar\n");
        printf("1 - Formula de Bhaskara\n");
        printf("2 - Correlacao de Pearson\n");
        printf("3 - Teorema de Pitagoras\n");
        printf("4 - Combinacao e Arranjo\n");
        printf("5 - Areas e Volumes\n");
        printf("6 - Distancia entre pontos\n");
        printf("7 - Calculo e demonstracao de juros compostos\n");
        printf("8 - Estatisticas (desvio padrao, mediana e moda)\n");
        printf("0 - Sair\n");

        printf("Opcao: ");
        if (fgets(input, sizeof(input), stdin) == NULL) continue;

        if (sscanf(input, "%d", &opcao) != 1 || opcao < 0 || opcao > 8) {
            printf("Entrada invalida! Digite um numero de 0 a 8.\n\n");
            continue;
        }

        switch(opcao) {
            case 1: calcularBhaskara(); break;
            case 2: calcularPearson(); break;
            case 3: calcularPitagoras(); break;
            case 4: calcularCombinacaoEArranjo(); break;
            case 5: calcularAreasEVolumes(); break;
            case 6: distanciaEntrePontos(); break;
            case 7: calcularJurosCompostos(); break;
            case 8: calcularEstatisticas(); break;
            case 0: printf("Encerrando...\n"); break;
        }

        printf("\n");
    } while (opcao != 0);

    return 0;
}

/* ---------- Funcoes ---------- */
void limparBuffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void calcularBhaskara(void)
{
    float a, b, c, x1, x2, delta;

    printf("Digite o A da funcao: ");
    scanf("%f", &a); limparBuffer();
    
    if (a == 0) {
        printf("O valor de 'A' nao pode ser zero em uma equacao do 2o grau.\n");
        return;
    }

    printf("Digite o B da funcao: ");
    scanf("%f", &b); limparBuffer();
    printf("Digite o C da funcao: ");
    scanf("%f", &c); limparBuffer();

    delta = b*b - 4*a*c;
    printf("Delta = %.4f\n", delta);

    if (delta < 0)
        printf("Nao ha raizes reais.\n");
    else if (delta == 0) {
        x1 = -b / (2*a);
        printf("Raiz unica: x = %.4f\n", x1);
    } else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);
        printf("x' = %.4f\n", x1);
        printf("x'' = %.4f\n", x2);
    }
}

void calcularPearson(void)
{
    int n, i;
    double x[MAX], y[MAX];
    double media_x = 0.0, media_y = 0.0;
    double soma_num = 0.0, soma_x = 0.0, soma_y = 0.0;
    double raiz_denominador, resultado;

    printf("Digite o numero de pares de dados N (max %d): ", MAX);
    scanf("%d", &n); limparBuffer();

    if (n <= 0 || n > MAX) {
        printf("Valor invalido de N.\n");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("X[%d]: ", i+1);
        scanf("%lf", &x[i]); limparBuffer();
    }
    for (i = 0; i < n; i++) {
        printf("Y[%d]: ", i+1);
        scanf("%lf", &y[i]); limparBuffer();
    }

    for (i = 0; i < n; i++) {
        media_x += x[i];
        media_y += y[i];
    }
    media_x /= n;
    media_y /= n;

    for (i = 0; i < n; i++) {
        soma_num += (x[i]-media_x)*(y[i]-media_y);
        soma_x += (x[i]-media_x)*(x[i]-media_x);
        soma_y += (y[i]-media_y)*(y[i]-media_y);
    }

    raiz_denominador = sqrt(soma_x * soma_y);
    resultado = (raiz_denominador == 0.0) ? 0.0 : soma_num / raiz_denominador;

    printf("Coeficiente de Pearson = %.4f\n", resultado);
}

void calcularPitagoras(void)
{
    float c1, c2, h;
    printf("Digite o valor do cateto 1: "); scanf("%f", &c1); limparBuffer();
    printf("Digite o valor do cateto 2: "); scanf("%f", &c2); limparBuffer();
    h = sqrt(c1*c1 + c2*c2);
    printf("Hipotenusa = %.4f\n", h);
}

void calcularCombinacaoEArranjo(void)
{
    int n, p, i;
    unsigned long long nFat = 1, pFat = 1, npFat = 1;
    unsigned long long combinacao, arranjo;

    printf("Digite o valor de n (max 20): "); scanf("%d", &n); limparBuffer();
    printf("Digite o valor de p: "); scanf("%d", &p); limparBuffer();

    if (p > n || n < 0 || p < 0 || n > 20) {
        printf("Valores invalidos! Para evitar estouro de memoria, 'n' deve ser no maximo 20.\n");
        return;
    }

    for (i = 1; i <= n; i++) nFat *= i;
    for (i = 1; i <= p; i++) pFat *= i;
    for (i = 1; i <= n-p; i++) npFat *= i;

    combinacao = nFat / (pFat*npFat);
    arranjo = nFat / npFat;

    printf("Combinacao C(%d,%d) = %llu\n", n, p, combinacao);
    printf("Arranjo A(%d,%d) = %llu\n", n, p, arranjo);
}

void calcularAreasEVolumes(void)
{
    double pi = 3.141592653589793;
    double lado, raio, base, altura;

    printf("Lado do quadrado/cubo: "); scanf("%lf",&lado); limparBuffer();
    printf("Area do quadrado = %.4f\n", lado*lado);
    printf("Volume do cubo = %.4f\n", lado*lado*lado);

    printf("Raio do circulo/esfera: "); scanf("%lf",&raio); limparBuffer();
    printf("Area do circulo = %.4f\n", pi*raio*raio);
    printf("Volume da esfera = %.4f\n", (4.0/3.0)*pi*raio*raio*raio);

    printf("Base do triangulo: "); scanf("%lf",&base); limparBuffer();
    printf("Altura do triangulo: "); scanf("%lf",&altura); limparBuffer();
    printf("Area do triangulo = %.4f\n", (base*altura)/2.0);
}

void distanciaEntrePontos(void)
{
    double x1,y1,z1,x2,y2,z2;
    printf("x1: "); scanf("%lf",&x1); limparBuffer();
    printf("y1: "); scanf("%lf",&y1); limparBuffer();
    printf("z1: "); scanf("%lf",&z1); limparBuffer();
    printf("x2: "); scanf("%lf",&x2); limparBuffer();
    printf("y2: "); scanf("%lf",&y2); limparBuffer();
    printf("z2: "); scanf("%lf",&z2); limparBuffer();

    printf("Distancia = %.4f\n", sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1)+(z2-z1)*(z2-z1)));
}

void calcularJurosCompostos(void)
{
    double capital, taxa, montante;
    int tempo, i;

    printf("Capital inicial: "); scanf("%lf",&capital); limparBuffer();
    printf("Taxa de juros (%%): "); scanf("%lf",&taxa); limparBuffer();
    printf("Tempo (periodos): "); scanf("%d",&tempo); limparBuffer();

    taxa /= 100.0;
    montante = capital;

    printf("\nPeriodo / Montante\n");
    printf("----------------------\n");
    for (i=1;i<=tempo;i++) {
        montante *= (1.0+taxa);
        printf("%6d  / %.2f\n", i, montante);
    }

    printf("\nMontante final = %.2f\n", montante);
    printf("Juros totais   = %.2f\n", montante-capital);
}

void calcularEstatisticas(void)
{
    int n,i;
    double v[MAX];

    printf("Digite o numero de elementos (max %d): ", MAX);
    scanf("%d",&n); limparBuffer();
    if (n<=0 || n>MAX) { printf("Valor invalido.\n"); return; }

    for (i=0;i<n;i++) {
        printf("Elemento[%d]: ",i+1);
        scanf("%lf",&v[i]); limparBuffer();
    }

    calcularDesvioPadrao(v,n);
    calcularMediana(v,n);
    calcularModa(v,n);
}

void calcularDesvioPadrao(double v[], int n)
{
    int i;
    double soma=0.0, media, somaQuadrados=0.0, desvio;
    for (i=0;i<n;i++) soma+=v[i];
    media = soma/n;
    for (i=0;i<n;i++) somaQuadrados += (v[i]-media)*(v[i]-media);
    desvio = sqrt(somaQuadrados/n);
    printf("Desvio padrao = %.4f\n", desvio);
}

void ordenarVetor(double v[], int n)
{
    int i,j;
    double temp;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (v[i]>v[j]) { temp=v[i]; v[i]=v[j]; v[j]=temp; }
        }
    }
}

void calcularMediana(double v[], int n)
{
    double mediana;
    double vCopia[MAX];
    int i;

    /* Cria uma copia do vetor para nao alterar a ordem original do vetor recebido */
    for (i = 0; i < n; i++) {
        vCopia[i] = v[i];
    }

    ordenarVetor(vCopia, n);

    if (n % 2 == 0) mediana = (vCopia[n/2-1] + vCopia[n/2]) / 2.0;
    else mediana = vCopia[n/2];

    printf("Mediana = %.4f\n", mediana);
}

void calcularModa(double v[], int n)
{
    int i,j,maxFreq=0,freq;
    double moda=v[0];

    for (i=0;i<n;i++) {
        freq=1;
        for (j=i+1;j<n;j++) if (v[j]==v[i]) freq++;
        if (freq>maxFreq) { maxFreq=freq; moda=v[i]; }
    }

    if (maxFreq==1) printf("Nao ha moda (todos os valores aparecem uma vez).\n");
    else printf("Moda = %.4f (aparece %d vezes)\n", moda, maxFreq);
}
