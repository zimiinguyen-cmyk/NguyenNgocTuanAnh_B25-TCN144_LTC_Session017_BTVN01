#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = 0;

    int left = 0;
    int right = strlen(str) - 1;
    int isPalin = 1;

    while (left < right) {
        if (str[left] != str[right]) {
            isPalin = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalin)
        printf("La palindrome");
    else
        printf("Khong phai palindrome");

    return 0;
}
