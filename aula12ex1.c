#include <stdio.h>
#include <math.h>

int main (){
    float vertice[4][2], lado[4], diagonal[2];

    for (int n = 0; n<4; n++){
        for(int i =0; i <2; i++){
            if (i == 0){
            printf("Digite o X do %d vértice: ", (i+1), (n+1));
            scanf("%f", &vertice[n][i]);
            } else {
            printf("Digite o Y do %d vértice: ", (i+1), (n+1));
            scanf("%f", &vertice[n][i]);
            }
            
        }
    }
    for (int n = 0; n<4; n++){
        for(int i =0; i <2; i++){
            printf("%.2f\n", vertice[n][i]);
        }
    }

    lado[0] = sqrt(pow(vertice[1][0]-vertice[0][0],2)+pow(vertice[1][1]-vertice[0][1],2)); // primeiro lado
    lado[1] = sqrt(pow(vertice[2][0]-vertice[1][0],2)+pow(vertice[2][1]-vertice[1][1],2)); // primeiro lado
    lado[2] = sqrt(pow(vertice[3][0]-vertice[2][0],2)+pow(vertice[3][1]-vertice[2][1],2)); // primeiro lado
    lado[3] = sqrt(pow(vertice[0][0]-vertice[3][0],2)+pow(vertice[0][1]-vertice[3][1],2)); // primeiro lado
    diagonal[0] = sqrt(pow(vertice[3][0]-vertice[1][0],2)+pow(vertice[3][1]-vertice[1][1],2));
    diagonal[1] = sqrt(pow(vertice[2][0]-vertice[0][0],2)+pow(vertice[2][1]-vertice[0][1],2));

    if(lado[0]==lado[1]&&lado[1]==lado[2]&&lado[2]==lado[3]&&diagonal[0]==diagonal[1]){
        printf("É um quadrado!");
    }

    return 0;
}