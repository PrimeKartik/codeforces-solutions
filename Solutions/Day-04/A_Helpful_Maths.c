#include <stdio.h>
int main(){
    char s[105];
    int c1=0, c2=0, c3=0;
    scanf("%s", s);
    for (int i = 0; s[i]!='\0'; i++){
        if (s[i] == '+') continue;
        if (s[i] == '1') c1++;
        else if (s[i] == '2') c2++;
        else c3++;
    }
    int total = c1+c2+c3;
    while(c1--){
        printf("1");
        total--;
        if(total != 0) printf("+");
    }
    while(c2--) {
        printf("2");
        total--;
        if(total != 0) printf("+");
    }
    while(c3--) {
        printf("3");
        total--;
        if(total != 0) printf("+");
    }
    return 0;
}