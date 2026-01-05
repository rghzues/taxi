#include <stdio.h>

int main() {
    float distance;
    float total = 0;

    printf("Ban di bao cay (km): ");
    scanf("%f", &distance);

    if (distance <= 0) {
        printf("Nhap lai de\n");
        return 0;
    }

   
    total += 15000;

    
    if (distance > 1) {
        if (distance <= 10) {
            total += (distance - 1) * 13500;
        } else {
            total += 9 * 13500;
        }
    }

    
    if (distance > 10) {
        total += (distance - 10) * 11000;
    }

    
    if (distance >= 100) {
        total *= 0.8; 
    }

    printf("Phi cua e la: %.0f VND\n", total);

    return 0;
}
