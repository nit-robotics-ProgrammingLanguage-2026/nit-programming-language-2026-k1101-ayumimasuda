#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int isComposite[100001] = {0};

    for (int i = 2; i * i <= n; i++) {
        if (!isComposite[i]) {
            for (int j = i * i; j <= n; j += i) {
                isComposite[j] = 1;
            }
        }
    }

    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (!isComposite[i]) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
