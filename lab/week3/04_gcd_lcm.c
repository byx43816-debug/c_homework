/*编写一个 C 程序，从标准输入读取两个非零整数 a 和 b，完成以下任务：
定义一个函数gcd，使用辗转相除法计算 x 和 y 的最大公约数（GCD）；
定义另一个函数 lcm，利用公式：
计算最小公倍数（LCM）；
主函数中先调用 gcd，再将结果传给 lcm，最后输出 GCD 和 LCM*/


#include <stdio.h>
#include <stdlib.h>

int gcd(int x, int y)
{
    int r;

    while (y != 0)
    {
        r = x % y;
        x = y;
        y = r;
    }

    return x;
}

int lcm(int x, int y, int g)
{
    return x * y / g;
}

int main()
{
    int a, b, g, l;

    scanf("%d %d", &a, &b);

    a = abs(a);
    b = abs(b);

    g = gcd(a, b);
    l = lcm(a, b, g);

    printf("%d %d\n", g, l);

    return 0;
}