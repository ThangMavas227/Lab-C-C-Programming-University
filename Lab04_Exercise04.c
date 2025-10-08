#include<stdio.h>
#include<math.h>
typedef long long ll;
int main() {
    int x, y;
    scanf("%d%d", &x, &y);
    ll total = x*((y-2)*((x-1)*(3*y-1) + y + 10) + 19) - (y-3)*(4*y + 2);
    printf("%lld", total);
    return 0;
}