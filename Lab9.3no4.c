#include <stdio.h>
#define MAX 50
int countVowel(char []);
void main() {
    char text[MAX];
    int cVowel;
    printf("Enter text : ");
    scanf("%s",text);
    cVowel = countVowel(text);
    printf("Text : [%s] has %d vowels\n",text,cVowel);
}
int countVowel(char t[]) {
    int i = 0, count = 0;
    int a=0,e=0,i2=0,o=0,u=0;

    while(i < MAX && t[i] != '\0') {
        if(t[i]=='A' || t[i]=='a'){ a++; count++; }
        else if(t[i]=='E' || t[i]=='e'){ e++; count++; }
        else if(t[i]=='I' || t[i]=='i'){ i2++; count++; }
        else if(t[i]=='O' || t[i]=='o'){ o++; count++; }
        else if(t[i]=='U' || t[i]=='u'){ u++; count++; }
        i++;
    }
    printf("A = %d\n",a);
    printf("E = %d\n",e);
    printf("I = %d\n",i2);
    printf("O = %d\n",o);
    printf("U = %d\n",u);

    return count;
}