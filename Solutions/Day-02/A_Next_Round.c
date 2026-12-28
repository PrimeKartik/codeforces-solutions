#include <stdio.h>
int main(){
    int n, k,x, cnt=0, min=101;
    scanf("%d %d", &n, &k);
    for (int i = 1; i<=n; i++){
        scanf("%d", &x);
        if (x<1) break;
        if (i == k) min = x;
        if (i>k && min>x) break;
        cnt++;
    }
    printf("%d", cnt);
    return 0;
}