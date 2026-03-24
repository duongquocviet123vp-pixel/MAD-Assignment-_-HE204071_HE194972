

#include <stdio.h>
#include <string.h>


void next_string(char s[]) {
    int n = strlen(s);
    int i = n - 1;

    while (i >= 0) {
        if (s[i] != 'd') {
            s[i]++;
            break;
        } else {
            s[i] = 'a';
            i--;
        }
    }
}

// kiểm tra wavy
int is_wave_string(char s[]) {
    int len = strlen(s);
    for (int i = 0; i < len - 1; i++) {
        if (i % 2 == 0) {
            if (s[i] >= s[i + 1]) return 0;
        } else {
            if (s[i] <= s[i + 1]) return 0;
        }
    }
    return 1;
}

// đếm chuỗi wavy đứng trước s
int count_wave_strings(char s[]) {
    int count = 0;
    int n = strlen(s);

    char current[100];

    // tạo chuỗi nhỏ nhất cùng độ dài
    for (int i = 0; i < n; i++) current[i] = 'a';
    current[n] = '\0';

    // duyệt từ "aaaa..." đến trước s
    while (strcmp(current, s) < 0) {
        if (is_wave_string(current)) {
            count++;
        }
        next_string(current);
    }

    return count;
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%s", s);

    int count = count_wave_strings(s);

    printf("So chuoi wavy dung truoc %s la: %d\n", s, count);

    return 0;
}