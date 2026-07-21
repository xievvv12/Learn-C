#include <stdio.h>

size_t my_strlen(const char *str) {
    size_t count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}

char *my_strcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

int my_strcmp(const char *s1, const char *s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return s1[i] - s2[i];
        } else {
            i++;
        }
    }
    return 0;
}

int main() {
    const char *a = "hello";
    char buffer[20];

    printf("Length of \"%s\": %zu\n", a, my_strlen(a));

    my_strcpy(buffer, a);
    printf("Copied string: %s\n", buffer);

    printf("Compare \"hello\" and \"hello\": %d\n", my_strcmp("hello", "hello"));
    printf("Compare \"apple\" and \"banana\": %d\n", my_strcmp("apple", "banana"));

    return 0;
}