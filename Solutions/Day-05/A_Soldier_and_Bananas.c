#include <stdio.h>
int main(){
    int n, k, w;
    scanf("%d %d %d", &k, &n, &w);
    int x = (k*w*(w+1)/2)-n;
    if (x<0) printf("0");
    else printf("%d", x);
    return 0;
}