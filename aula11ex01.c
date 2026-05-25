#include <stdio.h>

int main() {
    char nomes[5][20];
    
    for(int i = 0; i < 5; i++) {
        printf("Aluno %d: ", i+1);
        scanf("%19s", &nomes[i]);
    }
    float notas[5];
    
    for(int n = 0; n < 5; n++) {
        printf("Digite a nota %d: ", n+1);
        scanf("%f", &notas[n]);
    }
    float media;
    
    media = (notas[0]+notas[1]+notas[2]+notas[3]+notas[4]) /5;
    
    printf("\nMedia: %.2f", media);
    
    printf("\nAlunos com nota igual ou maior que a media: \n");
    for(int i = 0; i < 5; i++) {
        if(notas[i] >= media) {
            printf("- %s (Nota: %.2f)\n", nomes[i], notas[i]);
        }
    }
    return 0;
}