#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    /*INICIO DECLARAÇÃO DE VARIÁVEIS*/
    int opcao=0;
    char nome[30];
    char nomeanimal[30];
    float pesoanimal, pesoanimalV;
    int atendimentosdia=0, valorarrecadado=0, tipoanimal, tipoanimalV;
    int numerogatos=0, numerocachorros=0, numerooutros=0;
    char confirmacaocadastro;
    char nomeV[30] = "";
    char nomeanimalV[30] = "";
    /*Variaveis V são variaveis do ultimo cadastro valido*/
    /*FIM DECLARAÇÃO DE VARIÁVEIS*/

    do {
        /*ESPAÇO PARA EXIBIÇÃO DO MENU PARA O USUÁRIO*/
        printf("Bom dia! Qual servico deseja?\n");
        printf("1-cadastro atendimento\n");
        printf("2-visualizacao do ultimo atendimento cadastrado\n");
        printf("3-Exibicao de estatisticas do dia\n");
        printf("4-Encerramento\n");
        scanf("%d", &opcao);

        /*FIM ESPAÇO PARA EXIBIÇÃO DO MENU PARA O USUÁRIO*/

        /*ESPAÇO PARA SWITCH CASE*/
        switch(opcao){
            case 1:
                printf("Digite o nome do dono:\n");
                scanf("%s",&nome);
                printf("Digite o nome do animal:\n");
                scanf("%s",&nomeanimal);
                printf("Digite o tipo do animal: (1-cachorro 2-gato 3-outro)\n");
                scanf("%d",&tipoanimal);
                printf("Digite o peso do animal:\n");
                scanf("%f",&pesoanimal);
                atendimentosdia+=1;
                /*informações inicias do pre cadastro*/
                if (tipoanimal==1){
                    if (pesoanimal<=10){
                        printf("O valor da consulta eh de R$60,00\n");
                        printf("Deseja confirmar o cadastro?(S/N)\n");
                        scanf(" %c", &confirmacaocadastro);
                        if(confirmacaocadastro=='S' || confirmacaocadastro=='s'){
                            printf("Cadastro realizado com sucesso!\n");
                                valorarrecadado+=60;
                                numerocachorros+=1;
                                pesoanimalV = pesoanimal;
                                tipoanimalV = tipoanimal;
                                strcpy(nomeV, nome);
                                strcpy(nomeanimalV, nomeanimal);
                                /*salvando os valores do cadastro*/
                        }
                        else{
                            printf("Cadastro cancelado pelo usuario.\n");
                        }
                    }
                    else{
                        printf("O valor da consulta eh de R$80,00\n");
                        printf("Deseja confirmar o cadastro?(S/N)\n");
                        scanf(" %c", &confirmacaocadastro);
                        if(confirmacaocadastro=='S' || confirmacaocadastro=='s'){
                            printf("Cadastro realizado com sucesso!\n");
                            valorarrecadado+=80;
                            numerocachorros+=1;
                            pesoanimalV = pesoanimal;
                            tipoanimalV = tipoanimal;
                            strcpy(nomeV, nome);
                            strcpy(nomeanimalV, nomeanimal);
                            /*salvando os valores do cadastro*/
                        }
                        else{
                            printf("Cadastro cancelado pelo usuario.\n");
                        }
                    }
                }
                if (tipoanimal==2){
                        if (pesoanimal<=5){
                            printf("O valor da consulta eh de R$50,00\n");
                            printf("Deseja confirmar o cadastro?(S/N)\n");
                            scanf(" %c", &confirmacaocadastro);
                            if(confirmacaocadastro=='S' || confirmacaocadastro=='s'){
                                printf("Cadastro realizado com sucesso!\n");
                                valorarrecadado+=50;
                                numerogatos+=1;
                                pesoanimalV = pesoanimal;
                                tipoanimalV = tipoanimal;
                                strcpy(nomeV, nome);
                                strcpy(nomeanimalV, nomeanimal);
                                /*salvando os valores do cadastro*/
                            }
                            else{
                                printf("Cadastro cancelado pelo usuario.\n");
                            }
                        }   
                        else{
                                printf("O valor da consulta eh de R$70,00\n");
                                printf("Deseja confirmar o cadastro?(S/N)\n");
                                scanf(" %c", &confirmacaocadastro);
                                if(confirmacaocadastro=='S' || confirmacaocadastro=='s'){
                                    printf("Cadastro realizado com sucesso!\n");
                                    valorarrecadado+=70;
                                    numerogatos+=1;
                                    pesoanimalV = pesoanimal;
                                    tipoanimalV = tipoanimal;
                                    strcpy(nomeV, nome);
                                    strcpy(nomeanimalV, nomeanimal);
                                    /*salvando os valores do cadastro*/
                                }
                                else{
                                    printf("Cadastro cancelado pelo usuario.\n");
                                }
                            }
                        }
                    
                if (tipoanimal==3){
                    printf("O valor da consulta eh fixo em R$90,00\n");
                    printf("Deseja confirmar o cadastro?(S/N)\n");
                    scanf(" %c", &confirmacaocadastro);
                    if(confirmacaocadastro=='S' || confirmacaocadastro=='s'){
                        printf("Cadastro realizado com sucesso!\n");
                        valorarrecadado+=90;
                        numerooutros+=1;
                        pesoanimalV = pesoanimal;
                        tipoanimalV = tipoanimal;
                        strcpy(nomeV, nome);
                        strcpy(nomeanimalV, nomeanimal);
                        /*salvando os valores do cadastro*/
                    }
                    else{
                        printf("Cadastro cancelado pelo usuario.\n");
                    }
                }
                /*salvar os valores do ultimo cadastro valido e exibir aqui*/
                break;
                    
            case 2:
                if(strlen(nomeV) == 0){
                    printf("Nenhum atendimento registrado ainda.\n");
                } 
                else {
                    printf("Nome do dono: %s\n", nomeV);
                    printf("Nome do animal: %s\n", nomeanimalV);
                    printf("Tipo do animal: %d\n", tipoanimalV);
                    printf("Peso do animal: %.2f\n", pesoanimalV);
                }
                /*exibindo os valores do ultimo cadastro valido*/
                break;
                

            case 3:
                printf("Atendimentos realizados no dia:%d\n", atendimentosdia);
                printf("Valor arrecadado no dia:R$%d\n", valorarrecadado);
                printf("Numero de cachorros atendidos:%d\n", numerocachorros);
                printf("Numero de gatos atendidos:%d\n", numerogatos);
                printf("Numero de outros animais atendidos:%d\n", numerooutros);
                /*exibindo as estatisticas do dia*/
                break;

            case 4:
                printf("Obrigado por utilizar nosso sistema!\n");
                printf("Encerrando o programa. Tenha um bom dia!\n");
                break;

        default:
            printf("Opcao invalida! Tente novamente.\n");
            break;
            
    /*FIM ESPAÇO PARA SWITCH CASE*/

        } 
    } while (opcao != 4);
    return 0;
}