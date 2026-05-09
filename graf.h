#ifndef GRAF_H
#define GRAF_H

#define MAX_SEHIR 10

typedef struct Rota {
    int komsu_id;
    struct Rota* sonraki;
} Rota;

typedef struct {
    char isim[30];
    Rota* komsular;
} Sehir;

void graf_hazirla();
void yol_ekle(int kaynak, int hedef);
void bfs_gezinme(int baslangic_id);

#endif
