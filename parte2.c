#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n, controle = 1, p, cont = 0, cont_f = 1, soma = 0, digito, d = 2, resto = 0, controle_defalt;
    double x = 0, f = 1;

    printf("Digite um número: ");
    scanf("%d", &n);
    printf("1. Cálculo do Fatorial\n2. Cálculo da Raiz quadrada\n3. Verificar se o número é primo ou não\n4. Somatório dos dígitos");
    printf("\nEscolha uma das opcoes: ");
    scanf("%d", &p);

    while(controle == 1){
        
        f = 1;
        cont_f = 1;
        soma = 0;
        digito = 0;
        d = 2;
        resto = 0;
        cont = 0;
        
        switch (p)
        {
        case 1:
            if (n == 0 || n == 1){
                printf("Fatorial e 1");
            }

            if (n < 0){
                printf("Não existe fatorial para numero negativo");
                break;
            }
            
            if (n > 0){
                while (cont_f <= n)
                {
                    f = f * cont_f;
                    cont_f = cont_f + 1;
                }
            }
            
            printf("Fatorial de %d: %.0lf", n, f);
            break;

        case 2:
            if (n < 0) {
                printf("Erro");
                break;
            }

            x = n / 2;

            while (cont < 20)
            {
                x = (x + n / x)/2;
                cont = cont + 1;
                printf("Raízes aproximadas de %d: %.1f\n", n, x);
            }
            
            break;

        case 3:
            resto = n % d;
            if(n < 0){
                printf("Não é primo");
                break;
            }
            
            while(resto != 0) {
                d = d + 1;
                resto = n % d;
            }
            
            if (n == d ){
                printf("É primo");
            } else {
                printf("Não é primo");
            }
            
            break;
        
        case 4:
            if (n < 0) {
                n = -1 * n;
            }
            
            while (n > 0) {
                digito = n % 10;
                soma = soma + digito;
                n = n / 10;
            }
            
            printf("A soma dos digitos é: %d", soma);
            break;
            
        default:
            printf("Opção inválida, deseja digitar novamente?\nDigite 1 para sim e Digite 2 para não: ");
            scanf("%d", &controle_defalt);
            if(controle_defalt == 1){
                    printf("1. Cálculo do Fatorial\n2. Cálculo da Raiz quadrada\n3. Verificar se o número é primo ou não\n4. Somatório dos dígitos");
                    printf("\nEscolha uma das opções: ");
                    scanf("%d", &p); 
                    
                    if (p < 1 || p > 4){
                        controle = 2;
                        printf("nenhuma opção válida escolhida!\n");
                    } else {
                        continue;
                    }
            }
            if(controle_defalt == 2){
                controle = 2;
            }
            
            break;
        }
        
        if(controle == 2){
            break;
        }
        
        
        
        printf("\nDeseja fazer mais alguma operação?\nDigite 1 para sim\nDigite 2 para não\n");
        printf("Operação: ");
        scanf("%d", &controle);
        fflush(stdin);
        if(controle == 1){
            printf("1. Cálculo do Fatorial\n2. Cálculo da Raiz quadrada\n3. Verificar se o número é primo ou não\n4. Somatório dos dígitos");
            printf("\nDigite um número: ");
            scanf("%d", &n);
            printf("Escolha uma das opções: ");
            scanf("%d", &p);
        }
    }

    printf("Sistema finalizado!");

    return 0;
}

