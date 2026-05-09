#include <stdio.h>
#include <stdlib.h>
#include "graf.h"

Sehir sehirler[MAX_SEHIR];

void yol_ekle(int k, int h) {
    Rota* yeni = (Rota*)malloc(sizeof(Rota));
    yeni->komsu_id = h;
    yeni->sonraki = sehirler[k].komsular;
    sehirler[k].komsular = yeni;
    printf("Yol eklendi: %d -> %d, Dugum Adresi: %p\n", k, h, (void*)yeni);
}

void bfs_gezinme(int baslangic) {
    int ziyaret_edildi[MAX_SEHIR] = {0};
    int kuyruk[MAX_SEHIR], bas = 0, son = 0;

    ziyaret_edildi[baslangic] = 1;
    kuyruk[son++] = baslangic;

    printf("BFS Gezinme: ");
    while(bas < son) {
        int su_anki = kuyruk[bas++];
        printf("%d ", su_anki);

        Rota* temp = sehirler[su_anki].komsular;
        while(temp) {
            if(!ziyaret_edildi[temp->komsu_id]) {
                ziyaret_edildi[temp->komsu_id] = 1;
                kuyruk[son++] = temp->komsu_id;
            }
            temp = temp->sonraki;
        }
    }
    printf("\n");
}
