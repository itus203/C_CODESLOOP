#include <stdio.h>
#include <math.h>

int main() {
    int n, num, digit, sum, i;

    printf("Enter the range: ");
    scanf("%d", &n);

    printf("Armstrong numbers between 1 to %d are:\n", n);

    for (i = 1; i <= n; i++) {
        num = i;   // প্রতিটি সংখ্যার জন্য চেক করা হবে
        sum = 0;

        while (num > 0) {
            digit = num % 10;
            sum += pow(digit, 3); // প্রতিটি ডিজিটের cube
            num /= 10;
        }

        if (i == sum) {
            printf("%d\n", i);
        }
    }

    return 0;
}
