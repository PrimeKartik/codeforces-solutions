#include <stdio.h>
int main(){
    int t, x = 0;
    scanf("%d", &t);
    char s[4];
    while(t--){
        scanf("%s", s);
        if (s[1] == '-') x--;
        else x++;
    }
    printf("%d",x);
    return 0;
}