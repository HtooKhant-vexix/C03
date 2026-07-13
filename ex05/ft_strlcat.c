#include <stdio.h>
unsigned int ft_strlcat(char *dest, char *src, unsigned int size){
    unsigned int dest_len = 0;
    unsigned int src_len = 0;
    unsigned int i;
    while (dest[dest_len] != '\0' && dest_len < size) {
        dest_len++;
    }

    while (src[src_len] != '\0') {
        src_len++;
    }

    if (size == 0) {
        return src_len;
    }

    i = 0;
    while (i < src_len && dest_len + i < size - 1) {
        dest[dest_len + i] = src[i];
        i++;
    }

    if (dest_len + i < size) {
        dest[dest_len + i] = '\0';
    }

    return dest_len + src_len;
}

int main(void){
    char dest[20] = "Hello";
    unsigned int size = 20;
    unsigned int result = ft_strlcat(dest, " World", size);
    printf("Resulting string: %s\n", dest);
    printf("Total length: %u\n", result);
    return 0;
}
