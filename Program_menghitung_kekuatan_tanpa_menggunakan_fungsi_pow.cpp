#include <stdio.h>

int main() {
    int basis, eksponen;
    long long hasil = 1;
    
    printf("Masukkan basis: ");
    scanf("%d", &basis);
    printf("Masukkan eksponen (non-negatif): ");
    scanf("%d", &eksponen);
    
    if (eksponen < 0) {
        printf("Eksponen negatif tidak didukung di program ini.\n");
        return 1;
    }
    
    for (int i = 0; i < eksponen; i++) {
        hasil *= basis;
    }
    
    printf("\n%d^%d = %lld\n", basis, eksponen, hasil);
    
    return 0;
}