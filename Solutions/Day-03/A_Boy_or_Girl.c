#include <stdio.h>
int main(){
    char s[105], hash[200]={0},cnt=0;
    scanf("%s", s);
    for (int i=0; s[i]!= '\0'; i++){
        hash[s[i]]++;
    }
    for (int i=0;i<200;i++){
        if (hash[i]) cnt++;
    }
    if (cnt%2 == 0) printf("CHAT WITH HER!");
    else printf("IGNORE HIM!");
    return 0;
}