#include <stdio.h>

char *ft_strcat(char *dest, char *src){
    int i = 0;
    while (dest[i] != '\0'){
        i++;
    }
    int j = 0;
    while (src[j]!='\0'){
        dest[i+j] = src[j];
        j++;
    }
    dest[i+j] = '\0';
    return dest;
}

int main(void){
    char dest[20] = "Hello";
    ft_strcat(dest, " World");
    printf("%s\n", dest);
    return 0;
}

