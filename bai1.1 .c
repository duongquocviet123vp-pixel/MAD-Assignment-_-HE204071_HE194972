

#include<stdio.h> 
#include<string.h>



void tiep(char s[]) {
    int len = strlen(s);
    int i = len - 1;
    while (i >= 0 && s[i] == 'd') {
        s[i] = 'a';
        i--;
    }
    if (i >= 0) {
        s[i]++;
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%s", s);
    tiep(s);
    printf("Chuoi tiep theo: %s\n", s);
    return 0;
}






