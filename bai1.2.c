


#include<stdio.h>
#include<string.h>  


void next_wave(char s[]) {
    int len = strlen(s);
    int i = len - 1;
    while (i >= 0 && s[i] == 'd') {
        s[i] = 'a';
        i--;
    }
    if (i >= 0) {
        s[i]++;
        for (int j = i + 1; j < len; j++) {
            s[j] = (j % 2 == 0) ? 'a' : 'd';
        }
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%s", s);
    next_wave(s);
    printf("Chuoi luon song tiep theo: %s\n", s);
    return 0;
}
