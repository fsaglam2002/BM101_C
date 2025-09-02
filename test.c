#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    float a;
    printf("sayi gir: ");
    scanf("%f", &a);
    printf("%.5f", a/3);
}
