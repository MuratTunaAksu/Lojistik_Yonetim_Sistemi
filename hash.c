#include <stdio.h>
#include <string.h>
#include "hash.h"

Paket tablo[TABLO_BOYUTU];

void hash_tablo_hazirla() {
    int i;
    for(i = 0; i < TABLO_BOYUTU; i++) {
        tablo[i].dolu_mu = 0;
    }
}	

// Tip B: Kare alýp orta kýsmý kullanma veya özel bir katsayý ile çarpma
int hash_fonksiyonu_tip_b(int id) {
    return (id * id) % TABLO_BOYUTU; 
}

void paket_ekle(int id, char* sehir) {
    int indis = hash_fonksiyonu_tip_b(id);
    
    // Açýk Adresleme (Linear Probing): Doluysa bir sonrakine bak
    while(tablo[indis].dolu_mu == 1) {
        printf("Cakisma: %d indisi dolu, bir sonrakine bakiliyor...\n", indis);
        indis = (indis + 1) % TABLO_BOYUTU;
    }
    
    tablo[indis].paket_id = id;
    strcpy(tablo[indis].varis_sehri, sehir);
    tablo[indis].dolu_mu = 1;
    
    // Bellek raporu için kritik çýktý
    printf("Paket %d eklendi. Indis: %d, Bellek Adresi: %p\n", id, indis, (void*)&tablo[indis]);
}
