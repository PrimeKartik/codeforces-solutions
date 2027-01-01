#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int n, cnt =0;
        scanf("%d", &n);
        char s[n+1];
        scanf("%s", s);
        int low = 0, high = n-1;
        while(low < high){
            if (s[low] == '1' && s[high] == '0') cnt++;
            else if (s[low] == '0' && s[high] == '1') cnt++;
            else break;
            low++;high--;
        }
        printf("%d\n", n-2*cnt);
    }
    return 0;
}