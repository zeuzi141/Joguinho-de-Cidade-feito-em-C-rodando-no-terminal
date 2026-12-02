#include <stdio.h>
#include <locale.h>
#include <string.h>

int main(){
setlocale(LC_ALL,"Portuguese");
//o tamanho da cidade
char cidade[20][20];
printf("Esse e um jogo de cidade um teste via terminal feito em liguagem C++\n");
//vai preencher a matriz com pontos para simbolizar espaços vazios
for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        cidade[i][j]='.';
        printf("%c ",cidade[i][j]);
    }
    printf("\n");
}
int dinheiro=5,run=0,act;

printf("Deseja iniciar o jogo ?\nSe sim digite 1\n");
scanf("%d",&run);

//loop do jogo vai entra com o run
while(run==1){
printf("\nDinheiro atual:%d\n",dinheiro);

printf("Gostaria de acessar o menu?\nSe sim digite 1\n");
scanf("%d",&act);
if(act==1){
printf("Escolhas:\n1-LOJA\n2-CARREGAR CIDADE\n3-ACABAR O JOGO\n");
scanf("%d",&act);
//menus das ações do jogador
//loja
if(act==1){
char escolhaContrucao[25],builds[3][10]={"casa","mercado","fabrica"};
int count=0;
printf("Contruções para conprar:\nCasa\tMercado\tFabrica\n  ^  \t  ¬  \t  $\nDigite o nome da construção\n");
scanf("%s",escolhaContrucao);
//colocar apenas letras minusculas para verificar o que deseja ser comprado
while(escolhaContrucao[count]!='\0'){
    if(escolhaContrucao[count]>64 && escolhaContrucao[count]<91){
        escolhaContrucao[count]+=32;
    }
    count++;
}
while(act!=0){

if(strcmp(builds[0],escolhaContrucao)==0){
    printf("Deseja comprar a Casa por 5  de dinheiro?\nSe sim digite 1 se deseja sair da loja digite 0\n");
    scanf("%d",&act);
   if(act==1){
        int linhas,colunas;
    if(dinheiro>=5){
        dinheiro-=5;
        printf("Compra bem sucedida\nDinheiro Restante:%d\n",dinheiro);
//posicionamento da contrução na cidade
        printf("Onde deseja posicionar a contrução?");
        printf("Informe a linha que deseja posicionar de 1 a 20\n");
        scanf("%d",&linhas);
        linhas-=1;
        printf("Informe a coluna que deseja posicionar de 1 a 20\n");
        scanf("%d",&colunas);
        colunas-=1;
        int preencheu=0;
        while(preencheu==0){
        if(cidade[linhas][colunas]!='.'){
            printf("Espaço ja o ocupado pela cosntrução:%c\n",cidade[linhas][colunas]);
            printf("Deseja substituir a construção se sim digite 1 se não digite 2\n");
            scanf("%d",&act);
        if(act==1){cidade[linhas][colunas]='^';
        preencheu++;}
        else if(act==2){
        printf("Informe a linha que deseja posicionar de 1 a 20\n");
        scanf("%d",&linhas);
        linhas-=1;
        printf("Informe a coluna que deseja posicionar de 1 a 20\n");
        scanf("%d",&colunas);
        colunas-=1;
        if(cidade[linhas][colunas]=='.'){cidade[linhas][colunas]='^';
        preencheu++;
        printf("Contrução posicionada com sucesso\n");}
        }
       }
        else{printf("Contrução posicionada com sucesso\n");
        cidade[linhas][colunas]='^';
        preencheu++;}
              }//final do loop para contrução
    for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        printf("%c ",cidade[i][j]);
    }
    printf("\n");
}
    }//compra da casa
    else{
        printf("Você não tem dinheiro suficiente\n");
        }
     }
    }
else if(strcmp(builds[1],escolhaContrucao)==0){
    printf("Deseja comprar o Mercado por 10  de dinheiro?\nSe sim digite 1 se deseja sair da loja digite 0\n");
    scanf("%d",&act);
     if(act==1){
          int linhas,colunas;
     if(dinheiro>=10){
        dinheiro-=10;
        printf("Compra bem sucedida\nDinheiro Restante:%d\n",dinheiro);
                printf("Onde deseja posicionar a contrução?");
        printf("Informe a linha que deseja posicionar de 1 a 20\n");
        scanf("%d",&linhas);
        linhas-=1;
        printf("Informe a coluna que deseja posicionar de 1 a 20\n");
        scanf("%d",&colunas);
        colunas-=1;
        int preencheu=0;
        while(preencheu==0){
        if(cidade[linhas][colunas]!='.'){
            printf("Espaço ja o ocupado pela cosntrução:%c\n",cidade[linhas][colunas]);
            printf("Deseja substituir a construção se sim digite 1 se não digite 2\n");
            scanf("%d",&act);
        if(act==1){cidade[linhas][colunas]='¬';
        preencheu++;}
        else if(act==2){
        printf("Informe a linha que deseja posicionar de 1 a 20\n");
        scanf("%d",&linhas);
        linhas-=1;
        printf("Informe a coluna que deseja posicionar de 1 a 20\n");
        scanf("%d",&colunas);
        colunas-=1;
        if(cidade[linhas][colunas]=='.'){cidade[linhas][colunas]='¬';
        preencheu++;
        printf("Contrução posicionada com sucesso\n");}


        }
       }
        else{printf("Contrução posicionada com sucesso\n");
        cidade[linhas][colunas]='¬';
        preencheu++;}
              }
                  for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        printf("%c ",cidade[i][j]);
    }
    printf("\n");
}
        }
    else{
        printf("Você não tem dinheiro suficiente\n");
        }
     }
}
else if(strcmp(builds[2],escolhaContrucao)==0){
    printf("Deseja comprar a casa por 25  de dinheiro?\nSe sim digite 1 se deseja sair da loja digite 0\n");
    scanf("%d",&act);
    if(act==1){
         int linhas,colunas;
     if(dinheiro>=25){
        dinheiro-=25;
        printf("Compra bem sucedida\nDinheiro Restante:%d\n",dinheiro);
                printf("Onde deseja posicionar a contrução?");
        printf("Informe a linha que deseja posicionar de 1 a 20\n");
        scanf("%d",&linhas);
        linhas-=1;
        printf("Informe a coluna que deseja posicionar de 1 a 20\n");
        scanf("%d",&colunas);
        colunas-=1;
        int preencheu=0;
        while(preencheu==0){
        if(cidade[linhas][colunas]!='.'){
            printf("Espaço ja o ocupado pela cosntrução:%c\n",cidade[linhas][colunas]);
            printf("Deseja substituir a construção se sim digite 1 se não digite 2\n");
            scanf("%d",&act);
        if(act==1){cidade[linhas][colunas]='$';
        preencheu++;}
        else if(act==2){
        printf("Informe a linha que deseja posicionar de 1 a 20\n");
        scanf("%d",&linhas);
        linhas-=1;
        printf("Informe a coluna que deseja posicionar de 1 a 20\n");
        scanf("%d",&colunas);
        colunas-=1;
        if(cidade[linhas][colunas]=='.'){cidade[linhas][colunas]='$';
        preencheu++;
        printf("Contrução posicionada com sucesso\n");}


        }
       }
        else{printf("Contrução posicionada com sucesso\n");
        cidade[linhas][colunas]='$';
        preencheu++;}
              }
    for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        printf("%c ",cidade[i][j]);
    }
    printf("\n");
}
        }
    else{
        printf("Você não tem dinheiro suficiente\n");
        }
    }
}

    }//final do loop de compras


   }//final do condicional da loja
else if(act==2){
        for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        printf("%c ",cidade[i][j]);
    }
    printf("\n");
}
}
    else if(act==3){
        printf("\nSuas estatisticas finais são:\nCidade final:\n");
    for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        printf("%c ",cidade[i][j]);
    }
    printf("\n");
}
printf("Seu dinheiro final:%d",dinheiro);
        run--;
    }
  }//final do condicional do menu
for(int i=0;i<20;i++){
    for(int j=0;j<20;j++){
        if(cidade[i][j]=='^'){dinheiro+=1;}
        else if(cidade[i][j]=='¬'){dinheiro+=2;}
        else if(cidade[i][j]=='$'){dinheiro+=5;}
    }
}
}//final do loop do jogo




return 0;
}
