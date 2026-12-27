/*编写一个 C 程序，使用递归方法将一个整数 n 转换为其十进制数字字符序列，并在每个数字字符之间插入一个下划线 _。
如果 n 是负数，负号 - 必须出现在最前面，且不加下划线；
如果 n 是 0，输出应为 "0"*/


#include <stdio.h>

void printDigits(long long n)
{
    if (n >= 10)
    {
        printDigits(n / 10);
        printf("_");
    }

    printf("%lld", n % 10);
}

int main()
{
    long long n;

    scanf("%lld", &n);

    if (n < 0)
    {
        printf("-");
        n = -n;
    }

    printDigits(n);
    printf("\n");

    return 0;
}