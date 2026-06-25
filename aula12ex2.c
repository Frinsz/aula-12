#include <stdio.h>

int main(){
    char nome[20];
    int quant=0,f;

    printf("Digite seu primeiro nome:");
    scanf("%19s", nome);

    for(int i = 0; i<20; i++){
        if(nome[i]!='\0'){
            quant = quant +1;
        } else {
            break;
        }
    }
    

    printf("Quantidade de letras: %d\n", quant);

    printf("Nome invertido: ");
    for(int i = quant - 1; i>=0; i--){
        printf("%c", nome[i]);
    }


    return 0;
}