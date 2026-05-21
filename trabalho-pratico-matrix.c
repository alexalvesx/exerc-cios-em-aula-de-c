#include <stdio.h>
#include <locale.h>
#define L 3
#define C 4

int main(){
  setlocale(LC_ALL, "Portuguese");
  char analista[40];
  int opcao, l, c, posL_maior =0 , posC_maior = 0;
  float m[L][C];
  float mediaLat = 0, maiorLat = -1.0, somaLat = 0;

  printf("=== NOC: MONITORAMENTO DE REDE FIBRA ===\n");
  printf("Analista Responsável: ");
  scanf(" %[^\n]s", analista);

  printf("\nSelecione o Setor de Varredura:\n");
  printf("1 - Setor Norte\n");
  printf("2 - Setor Sul\n");
  printf("3 - Setor Leste\n");
  printf("Opção: ");
  scanf("%d", &opcao);

  printf("\n--- LEITURA DE LATENCIA (em ms) ---\n");
  for(l=0;l<L;l++){
    for(c=0;c<C;c++){
        printf("Zona %d, Caixa %d: ",l, c );
        scanf("%f", &m[l][c]);
        if(m[l][c]<0){
            printf("\nFalha crítica de hardware");
            return (0);
        }
        somaLat += m[l][c];

        if(m[l][c] > maiorLat){
            maiorLat = m[l][c];
            posL_maior = l;
            posC_maior = c;

        }
    }
  }
  mediaLat = somaLat / (C * L);
  printf("\n--- DASHBOARD DO QUADRANTE ---");
  for(l=0;l<L;l++){
    printf("\n");
    for(c=0;c<C;c++){
        m[l][c] = m[l][c];
        printf("[%03.f ms] ", m[l][c]);
    }

   }
   printf("\n\n========================================\n");
   printf("       DIAGNÓSTICO DA REDE FIBRA\n");
   printf("========================================\n");
   printf("Analista NOC: %s", analista);

   printf("\nÁrea Mapeada: ");
   if(opcao == 1) printf("Setor Norte");
   else if(opcao == 2) printf("Setor Sul");
   else if(opcao == 3) printf("Setor Leste");
   else printf("Desconhecido");

   printf("\n----------------------------------------\n");
   printf("Latência Média: %.2f ms", mediaLat);
   printf("\n----------------------------------------\n");
   printf("[ORDEM DE SERVIÇO] Caixa com Rompimento/Lentidão:");
   printf("\nPico de Latência: %.f ms", maiorLat);
   printf("\nCoordenada Exata: Zona %d, Caixa %d", posL_maior, posC_maior);
   printf("\n========================================");

    return (0);
}

