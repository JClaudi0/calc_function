#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "Portuguese");
    int opcao = 0;
    printf("Bem Vindo(a) a Calculadora de Funções.\n\n");

    do
    {
    	//Menu de opções. Apresentação do programa e suas funcionalidades.
        printf("Escolha o metodo de operacao que pretende usar:\n\n");
        printf(" '1' Teorema de Pitágoras.\n");
        printf(" '2' Formula de Bhaskara.\n");
        printf(" '3' Distancia entre dois pontos no plano e espaco.\n");
        printf(" '4' Cálculo de Juros Compostos\n");
        printf(" '5' Sair do programa.\n");

        if (opcao == 0) // Leitura da operação escolhida pelo o usuario.
        {
            printf("\nDigite o numero da opcao desejada: ");
            scanf("%d", &opcao);
        }
		// Laço para caso o usuario escolha uma opção diferente das apresentadas no menu.
        if (opcao < 1 || opcao > 5)
        {
            system("cls");
            printf("Por favor, escolha uma opção de 1 a 5.\n\n");
            opcao = 0; //para alterar a funcionalidade escolhida.
            continue; //Voltar ao início do loop.
        }

        system("cls"); //Limpa a tela a partir da escolha.

		/* Uso do switch-case para a iniciação dos cálculos de cada uma das operações do switch-case principal.*/
        switch (opcao)
        {
        /*TEOREMA DE PITAGORAS*/
        case 1:
        {
            int opc_Pit = 0; // inicialização para entrar no laço de repetição.
            double hip, cat1, cat2;

            printf("Metodo 'Teorema de Pitagoras' escolhido.\n\n");
            /*Uso do while para o menu de escolhas da opção 'Teorema de Pitagoras'*/
            while (opc_Pit < 1 || opc_Pit > 3)
            {
                printf("Por favor, escolha 1, 2 ou 3.\n");
                printf("\n '1' Descobrir hipotenusa, tendo o comprimento dos catetos.\n");
                printf(" '2' Encontrar o valor de um cateto atraves dos comprimentos da hipotenusa e outro cateto.\n");
                printf(" '3' Para voltar para o menu inicial.\n");
                printf("\nDigite o numero da opcao desejada: ");
                scanf("%d", &opc_Pit);
                system("cls");
            }

            system("cls");
				/*switch-case para a opção 1 do switch principal.(Teorema de Pitagoras)*/
            switch (opc_Pit)
            {
            case 1: /*Case 1 para descobrir a hipotenusa*/
                printf("Digite o valor do cateto1: ");
                scanf("%lf", &cat1);
                printf("Digite o valor do cateto2: ");
                scanf("%lf", &cat2);
                printf("\n");

                if (cat1 < 0 || cat2 < 0) /*Verifica se os valores dos catetos são negativos e informa o usuario*/
                {
                    printf("Não é um triangulo retangulo, pois, seu comprimento tem valor negativo!\n\n");
                    system("pause");
                    system("cls");
                }
                else /*Continuidade do calculo d"o valor da hipotenusa*/
                {
                    hip = sqrt(pow(cat1, 2) + pow(cat2, 2)); //Uso da biblioteca math.h, com as funções sqrt e pow(raiz quadrada e potencia).
                    printf("O comprimento da hipotenusa é:%2.lf\n", hip);
                    printf("\n");
                    system("pause");
                    system("cls");
                }
                continue;
                break;
				/*Case 2 para descobrir o valor do cateto tendo o valor da hipotenusa*/
            case 2:
                printf("Digite o valor do cateto: ");
                scanf("%lf", &cat1);
                printf("Digite o valor da hipotenusa: ");
                scanf("%lf", &hip);
				/*Verificação de que se os valores informados são congruentes com a definição de um triangulo*/
                if (cat1 > hip || cat1 == hip)
                {
                    printf("\nNão é um triangulo retangulo\n");
                }
                else if (cat1 < 0)
                {
                    printf("\nNão é um triangulo retangulo, pois, seu comprimento tem valor negativo!\n");
                }
                else  /*Continuidade dos calculos após verificação*/
                {void baskara(void) {
    double a, b, c, delta, x1, x2;
    printf("Digite a, b e c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    delta = b*b - 4*a*c;

    if (delta < 0)
        printf("Nao existem raizes reais.\n");
    else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);
        printf("x1 = %.2lf | x2 = %.2lf\n", x1, x2);
    }
}
                    cat2 = sqrt(pow(hip, 2) - pow(cat1, 2));
                    printf("\nO comprimento do cateto é:%2.lf\n", cat2);
                }

                printf("\n");
                system("pause");
                system("cls");

                break;
            case 3: //Voltar para o do while
                printf("Voltando ao menu inicial...\n");
                printf("\n");
                system("pause");
                system("cls");
                opcao = 0;
            };
            break;
        }

        case 2:   /*FORMULA DE BHASKARA*/
        {
            int d = 1;
            double a, b, c;
            double delta, x1, x2;
			/*Menu de apresentação da 'formula de bhaskara'*/
            printf("Metodo 'Formula de Bhaskara' escolhido.\n");
            printf("\nPor favor, informe os valores de acordo com o requisitado.\n");
            printf(">>>>> (a)x² - (b)x + (c) = 0\n");

            if (d == 1)
            {
                printf("\nDigite o valor do coeficiente (a): ");
                scanf("%lf", &a);
                printf("Digite o valor do coeficiente (b): ");
                scanf("%lf", &b);
                printf("Digite o valor do coeficiente (c):void baskara(void) {
    double a, b, c, delta, x1, x2;
    printf("Digite a, b e c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    delta = b*b - 4*a*c;

    if (delta < 0)
        printf("Nao existem raizes reais.\n");
    else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);
        printf("x1 = %.2lf | x2 = %.2lf\n", x1, x2);
    }
} ");
                scanf("%lf", &c);
				/*Calculo do delta*/
                delta = pow(b, 2) - 4 * a * c;
				 /* Verificando se o resultado do valor de delta vai ser maior, igual ou menor que zero, para determinar a quantidade de raizes */
                if (delta > 0)
                {
                    x1 = (-b + sqrt(delta)) / (2 * a);
                    x2 = (-b - sqrt(delta)) / (2 * a);

                    printf("\nAs raízes são x1 =%2.lf e x2 =%2.lf\n", x1, x2);

                    printf("\n");
                    system("pause");
                    system("cls");
                }
                else if (delta == 0)
                {
                    x1 = -b / (2 * a);

                    printf("\nA funcao tem apenas uma raiz.\n");
                    printf("\nA única raiz é x = %2.lf\n",void baskara(void) {
    double a, b, c, delta, x1, x2;
    printf("Digite a, b e c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    delta = b*b - 4*a*c;

    if (delta < 0)
        printf("Nao existem raizes reais.\n");
    else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);
        printf("x1 = %.2lf | x2 = %.2lf\n", x1, x2);
    }
} x1);
                    printf("\n");
                    system("pause");
                    system("cls");
                }
                else
                {
                    printf("\nA função não tem raízes reais.\n");
                    printf("\n");
                    system("pause");
                    system("cls");
                }

            }

            printf(" '1'' Calcular novamente.\n");
            printf(" '2'' Voltar ao menu inicial.\n");
            printf("\nDigite o numero da opção desejada: ");
            scanf("%d", &d);

            system("cls");

           while(d < 0 || d > 2){
            printf(" '1'' Calcular novamente.\n");
            printf(" '2'' Voltar ao menu inicial.\n");
            printf("\nDigite o numero da opção desejada: ");
            scanf("%d", &d);
            system("cls");
           }

            if (d == 2)
            {
                printf("Voltando ao menu inicial...\n");

                printf("\n");
                system("pause");
                system("cls");void baskara(void) {
    double a, b, c, delta, x1, x2;
    printf("Digite a, b e c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    delta = b*b - 4*a*c;

    if (delta < 0)
        printf("Nao existem raizes reais.\n");
    else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);
        printf("x1 = %.2lf | x2 = %.2lf\n", x1, x2);
    }
}

                opcao = 0;
            }

            break;
        }

        case 3: /*DISTANCIA ENTRE DOIS PONTOS*/
        {
            int opc_Dab = 0; // para entrar no laço de repetição
            double xa, xb, ya, yb, za, zb, dab;

            printf("Metodo 'Distancia entre Dois Pontos' escolhido.\n\n");
            while (opc_Dab < 1 || opc_Dab > 4) /*Uso do while para o menu de escolhas da opção 'Distancia entre dois pontos.'*/
            {
                printf("Por favor, escolha 1, 2 , 3 ou 4.\n\n");
                printf(" '1', Coordenadas no eixo X.\n");
                printf(" '2', Coordenadas nos eixos X e Y.\n");
                printf(" '3', Coordenadas nos eixos X, Y, Z.\n");
                printf(" '4', Voltar para o menu inicial.\n");
                printf("\nDigite o numero da opção desejada: ");
                scanf("%d", &opc_Dab);
                system("cls");
            }
            system("cls");

            switch (opc_Dab)
            {
            case 1: /*Case 1 para coordenadas no eixo X.*/
                printf("Digite o valor de xa: ");
                scanf("%lf", &xa);
                printf("Digite o valor de xb: ");
                scanf("%lf", &xb);

                dab = xb - xa; //a distancia de dois pontos que estão apenas no eixo X
                printf("\nA distancia é: %2.lf\n", dab);

                printf("\n");
                system("pause");
                break;

            case 2: /*Case 2 para coordenadas no eixo X e Y.*/
                printf("Digite o valor de xa e ya: ");
                scanf("%lf%*c%lf", &xa, &ya);
                printf("Digite o valor de xb e yb: ");
                scanf("%lf%*c%lf", &xb, &yb);

                dab = sqrt(pow(xb - xa, 2) + pow(yb - ya, 2));  //a distancia de dois pontos que estão nos eixos X e Y. Com uso de math.h.
                printf("\nA distancia é: %2.lf\n", dab);

                printf("\n");
                system("pause");
                break;

            case 3:  /*Case 2 para coordenadas no eixo X, Y e Z.*/
                printf("Digite o valor de xa, ya, za: ");
                scanf("%lf%*c%lf%*c%lf", &xa, &ya, &za);
                printf("Digite o valor de xb, yb, zb: ");
                scanf("%lf%*c%lf%*c%lf", &xb, &yb, &zb);

                dab = sqrt(pow(xb - xa, 2) + pow(yb - ya, 2) + pow(zb - za, 2)); /*A distancia de dois pontos que estão no eixo X , Y e Z.*/
                printf("\nA distancia é: %2.lf\n", dab);

                printf("\n");
                system("pause");
                break;

            case 4:
                printf("Voltando ao menu inicial...\n");
                printf("\n");
                system("pause");
                system("cls");
                opcao = 0;
                break;
            }
            break;
        }

        case 4: /*CALCULO DE JUROS COMPOSTOS*/
        {
            int p = 1; // Para entrar no if
            double Mot, Cap, i, T, JurC;

            printf("Metodo 'Calculo de Juros Compostos' escolhido.\n");

            if (p == 1) /*Menu de apresentação do 'Calculo de Juros Compostos'*/
            {
                printf("\nDigite o capital inicial: ");
                scanf("%lf", &Cap);

                printf("Digite a taxa de juros: ");
                scanf("%lf%*c", &i);

                i = i / 100; //Transformaçaão da taxa em porcentagem.

                printf("\nIMPORTANTE! O tempo deve estar na mesma unidade que a taxa.\n");

                printf("\nDigite o tempo: ");
                scanf("%lf%*c", &T);

                Mot = Cap * pow(1 + i, T); /*Implementação da formula.*/
                printf("\nO Montante e: %.2lf\n", Mot); // calculo do montante.

                JurC = Mot - Cap;
                printf("\nOs Juros sao: %.2lf\n", JurC); // calcular os juros compostos.

                printf("\n");
                system("pause");
                system ("cls");
            }

            printf(" '1'' Calcular novamente.\n");
            printf(" '2'' Voltar ao menu inicial.\n");
            printf("\nDigite o numero da opção desejada: ");
            scanf("%d", &p);

            system("cls");



            if (p == 2)
            {
             printf("Voltando ao menu inicial...\n");

             printf("\n");
             system("pause");
             system("cls");

             opcao = 0;
            }
            break;
        }

        case 5: /*SAIR DO PROGRAMA*/void baskara(void) {
    double a, b, c, delta, x1, x2;
    printf("Digite a, b e c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    delta = b*b - 4*a*c;

    if (delta < 0)
        printf("Nao existem raizes reais.\n");
    else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);
        printf("x1 = %.2lf | x2 = %.2lf\n", x1, x2);
    }
}
            printf("Saindo do programa. Obrigado!\n\n");
            system("pause");
            break;

        default:
            printf("Opção inválida!\n");
        }

    } while (opcao != 5);

    return 0;
}
