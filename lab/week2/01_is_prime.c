/*编写一个判断素数的函数 is_prime(int n)，并在主函数中调用该函数。程序从标准输入读取一个整数，若该整数是素数，则输出 "Yes"；否则输出 "No"。
注意：素数是指大于1且只能被1和自身整除的自然数。1、0 和负整数均不是素数*/


#include <stdio.h>

int is_prime(int n);

int main()
{
    int n;

    scanf("%d",&n);

    if(is_prime(n))
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }

    return 0;
}

int is_prime(int n)
{
    int i;

    if(n<=1)
    {
        return 0;
    }

    for(i=2;i<=n/i;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }

    return 1;
}