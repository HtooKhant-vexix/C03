#include <stdio.h>
char	*ft_strstr(char *str, char *to_find){
    int i = 0;
    if (to_find[0] == '\0'){
        return str;
    }
    while (str[i] != '\0'){
        int j = 0;
        while (str[i + j] == to_find[j] && to_find[j] != '\0'){
            j++;
        }
        if (to_find[j] == '\0'){
            return &str[i];
        }
        i++;
    }
    return 0;
}

int main(void){
    char str[] = "Hello World";
    char to_find[] = "World";
    char *result = ft_strstr(str, to_find);
    if (result != 0){
        printf("Found: %s\n", result);
    } else {
        printf("Not found\n");
    }
    return 0;
}