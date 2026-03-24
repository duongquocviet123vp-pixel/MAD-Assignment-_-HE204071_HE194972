#include <stdio.h>

// kiểm tra t có chứa s không
int chua(char t[], char s[]) {
    int i, j;
    
    for (i = 0; t[i] != '\0'; i++) {
        int ok = 1;
        
        for (j = 0; s[j] != '\0'; j++) {
            if (t[i + j] == '\0' || t[i + j] != s[j]) {
                ok = 0;
                break;
            }
        }
        
        if (ok) return 1;
    }
    
    return 0;
}

int dem_chuoi_con(int n, char s[]) {
    int dem = 0;
    int tong = 1;

    // tính 4^n
    for (int i = 0; i < n; i++) {
        tong *= 4;
    }

    for (int i = 0; i < tong; i++) {
        char gan[100];
        int tam = i;

        // sinh chuỗi
        for (int j = n - 1; j >= 0; j--) {
            gan[j] = 'a' + (tam % 4);
            tam /= 4;
        }
        gan[n] = '\0';

        if (chua(gan, s)) {
            dem++;
        }
    }

    return dem;
}

int main() {
    int n;
    char s[100];

    printf(" hay Nhap n: ");
    scanf("%d", &n);

    printf(" hay Nhap s: ");
    scanf("%s", s);

    int result = dem_chuoi_con(n, s);
    printf("So luong chuoi co do dai %d chua chuoi '%s': %d\n", n, s, result); 

    return 0;
}