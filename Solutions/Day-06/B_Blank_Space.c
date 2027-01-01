#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int n,x, cnt=0, max = 0;
        scanf("%d", &n);
        for (int i =0 ;i<n; i++){
            scanf("%d", &x);
            if (x == 0) cnt++;
            if (x == 1) cnt = 0;
            if (max < cnt) max = cnt;
        }
        printf("%d\n", max);
    }
    return 0;
}