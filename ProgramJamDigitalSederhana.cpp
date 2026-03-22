#include <stdio.h>

int main() {
    int jam, menit, detik;

    scanf("%d %d %d", &jam, &menit, &detik);

    detik++;

    if(detik == 60) {
        detik = 0;
        menit++;
    }
    if(menit == 60) {
        menit = 0;
        jam++;
    }
    if(jam == 24) jam = 0;

    printf("%02d:%02d:%02d\n", jam, menit, detik);

    return 0;
}