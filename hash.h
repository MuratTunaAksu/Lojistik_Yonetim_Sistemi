#ifndef HASH_H
#define HASH_H

#define TABLO_BOYUTU 10

typedef struct {
    int paket_id;
    char varis_sehri[30];
    int dolu_mu; // Açýk adresleme için kontrol: 0: Boþ, 1: Dolu
} Paket;

void hash_tablo_hazirla();
int hash_fonksiyonu_tip_b(int id);
void paket_ekle(int id, char* sehir);
void paket_ara(int id);

#endif
