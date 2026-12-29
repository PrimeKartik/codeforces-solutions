#include <stdio.h>
#include <stdlib.h>
int main(){
    int ans,x;
    for (int i = 1; i<=5; i++){
        for (int j = 1; j<=5; j++){
            scanf("%d", &x);
            if (x == 1){
                ans = abs(3-i)+abs(3-j);
            }
        }
    }
    printf("%d", ans);
    return 0;
}