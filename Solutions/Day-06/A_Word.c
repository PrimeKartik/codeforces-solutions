#include <stdio.h>
#include <ctype.h>
int main(){
    char s[105];
    int l = 0, u = 0;
    scanf("%s", s);
    for (int i = 0; s[i] != '\0'; i++){
        if (islower(s[i])) l++;
        else u++;
    }
    if (u>l){
        for (int i = 0; s[i] != '\0'; i++){
        s[i] = toupper(s[i]);
    }

    }
    else {
        for (int i = 0; s[i] != '\0'; i++){
        s[i] = tolower(s[i]);
    }}
    printf("%s", s);
    return 0;
}