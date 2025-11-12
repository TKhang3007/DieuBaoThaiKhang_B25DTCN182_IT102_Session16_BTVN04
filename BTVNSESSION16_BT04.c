#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "Hello, World!";
    char ky_tu;
    printf("Nhap mot ky tu bat ky: ");
    scanf(" %c", &ky_tu);

    int dem = 0;
    for (int i = 0; i < strlen(chuoi); i++) {
        if (chuoi[i] == ky_tu) {
            dem++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi \"%s\".\n", ky_tu, dem, chuoi);

    return 0;
}