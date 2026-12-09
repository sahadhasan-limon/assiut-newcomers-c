#include <stdio.h>

int main()
 {
    int n;
    scanf("%d", &n);

    int max_val = 0;
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);

        if (x > max_val) {
            max_val = x;
        }
    }

    printf("%d\n", max_val);

    return 0;
}
