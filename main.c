#include <stdio.h>
#include "hash.h"
#include "graf.h"

int main() {
    hash_tablo_hazirla();
    
    printf("--- Lojistik Sistemi Paket Girisi ---\n");
    paket_ekle(101, "Istanbul");
    paket_ekle(202, "Edirne");
    paket_ekle(111, "Kirklareli"); // Cakisma ihtimali yuksek
    
    printf("\n--- Sehir Agi Yapilandirmasi ---\n");
    yol_ekle(0, 1);
    yol_ekle(0, 2);
    yol_ekle(1, 3);
    
    printf("\n--- Rota Analizi ---\n");
    bfs_gezinme(0);
    
    return 0;
}
