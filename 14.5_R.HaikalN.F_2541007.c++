#include <stdio.h>

int main() {
    int A[12] = {60, 80, 55, 90, 75, 40, 50, 85, 70, 65, 45, 55};
    int B[12], C[12];
    int i, j = 0, k = 0;
    float rata, total = 0;

    // Hitung total nilai
    for (i = 0; i < 12; i++) {
        total += A[i];
    }

    // Hitung rata-rata
    rata = total / 12;

    // Pisahkan ke array B dan C
    for (i = 0; i < 12; i++) {
        if (A[i] > rata) {
            B[j] = A[i];
            j++;
        } else if (A[i] < rata) {
            C[k] = A[i];
            k++;
        }
    }

    // Tampilkan array A
    printf("Isi Array A:\n");
    for (i = 0; i < 12; i++) {
        printf("%d ", A[i]);
    }

    // Tampilkan array B
    printf("\n\nIsi Array B (lebih dari rata-rata):\n");
    for (i = 0; i < j; i++) {
        printf("%d ", B[i]);
    }

    // Tampilkan array C
    printf("\n\nIsi Array C (kurang dari rata-rata):\n");
    for (i = 0; i < k; i++) {
        printf("%d ", C[i]);
    }

    return 0;
}
