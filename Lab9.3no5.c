#include <stdio.h>
int main() {
    char text[100];
    int i = 0, sum = 0;
    printf("Enter input: ");
    fgets(text, sizeof(text),stdin);

    while(text[i] != '\0') {
        if(text[i] >= '0' && text[i] <= '9'){
            sum = sum+(text[i]-'0');
        }
        i++;
    }
    printf("Sum of digit char: %d",sum);
    return 0;
}