#include <stdio.h>

int main(){
    char string_input[100] = "\0";

    printf("Enter a string: ");
    scanf("%s", string_input);

    for(int i = 0; i < sizeof(string_input); i++){
        printf("%c", string_input[sizeof(string_input) - i - 1]);
    }

    return 0;
}

