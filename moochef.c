#include <stdio.h>

int main(void) {
    // your code goes here
    int t, n, l, r, x, minh, maxh;
    scanf("%d", & t);
    while (t--) {
        scanf("%d %d %d", & n, & l, & r);
        minh = 0, maxh = 0;
       for(int i=0;i<n;i++)
        {
            scanf("%d", & x);
            ((x >= l) && (x <= r)) ? ++maxh: --minh;
        }
        printf("\n%d %d", ((maxh + minh) >= 0) ? (maxh + minh) : maxh, minh);
    }
    return 0;
}
