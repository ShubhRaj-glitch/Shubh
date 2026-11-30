#include <stdio.h>

int main() {
    int n, nums[1000];
    long long total = 0, left = 0;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        total += nums[i];
    }

    for (int i = 0; i < n; i++) {
        long long right = total - left - nums[i];
        if (left == right) {
            printf("%d\n", i);
            return 0;
        }
        left += nums[i];
    }

    printf("-1\n");
    return 0;
}
