#include <stdio.h>
  int main(){
    
    // carta 1
    char estado1;
    char codigo1 [4];
    char nomeCidade1 [30];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // carta 2
    char estado2;
    char codigo2 [4];
    char nomeCidade2 [30];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2; 

    //leitura carta 1
    printf("criando carta 1 \n");
    printf("Digite o estado \n");
    scanf("%c", &estado1);

    printf("Digite o codigo \n");
    scanf("%s", codigo1);

    printf("Digite o nome da cidade \n");
    scanf(" %[^\n]",nomeCidade1);

    printf("Digite a populaçao \n");
    scanf("%d",&populacao1);

    printf("Digite a area \n");
    scanf("%f", &pib1);

    printf("Digite o numero de pontos turisticos \n");
    scanf("%d", &pontosTuristicos1);

    //criando carta 2
    printf("criando carta 2 \n");
    printf("Digite o estado \n");
    scanf("%c", &estado2);

    printf("Digite o codigo \n");
    scanf("%s", codigo2);

    printf("Digite o nome da cidade \n");
    scanf(" %[^\n]",nomeCidade2);

    printf("Digite a populaçao \n");
    scanf("%d",&populacao2);

    printf("Digite a area \n");
    scanf("%f", &area2);

    printf("Digite o Pib \n");
    scanf("%f", &pib2);

    printf("Digite o numero de pontos turisticos \n");
    scanf("%d", &pontosTuristicos2);

    //leitura carta 1
    printf("\n Carta 1 \n");
    printf("Estado: %c\n", estado1);
    printf("codigo: %s\n",codigo1);
    printf("Nome da Cidade: %s\n",nomeCidade1);
    printf("Populaçao: %d\n",populacao1);
    printf("Area: %.2f\n",area1);
    printf("Pib: %.2f Bilhoes\n",pib1);
    printf("Pontos Turisticos: %d\n",pontosTuristicos1);

    //leitura carta 2
    printf("\n Carta 2 \n");
    printf("Estado: %c\n", estado2);
    printf("codigo: %s\n",codigo2);
    printf("Nome da Cidade: %s\n",nomeCidade2);
    printf("Populaçao: %d\n", populacao2);
    printf("Area: %.2f\n",area2);
    printf("Pib: %.2f Bilhoes\n",pib2);
    printf("Pontos Turisticos: %d\n",pontosTuristicos2);

    return 0;
















  }