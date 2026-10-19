#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    float x, y;
    printf("Введите координаты x и y: ");
    scanf("%f %f", &x, &y);
    if (x >= -5 && x <= 0) {
        if (y <= x + 5 && y >= -x - 5) {
            printf("Точка внутри\n");
        }
        else {
            printf("Точка снаружи\n");
        }
    }
    else if (x > 0 && x <= 5) {
        if (y >= 0 && (x * x + y * y) <= 25) {
            printf("Точка внутри\n");
        }
        else {
            printf("Точка снаружи\n");
        }
    }
    else {
        printf("Точка снаружи\n");
    }

    return 0;
}
