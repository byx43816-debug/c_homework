/*编写一个 C 程序，从标准输入读取一行字符串（可能包含字母、数字、空格、标点符号等任意可打印字符，长度不超过 1000），并统计其中以下四类字符的个数：
英文字母（大小写均算）；
数字字符（'0'–'9'）；
空格字符（仅包括 ASCII 32，即普通空格，不包括制表符等）；
其他字符（不属于以上三类的字符，如标点、符号等）*/


#include <stdio.h>

int main()
{
    char s[1002];
    int i;
    int letter = 0, digit = 0, space = 0, other = 0;

    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if ((s[i] >= 'a' && s[i] <= 'z') ||
            (s[i] >= 'A' && s[i] <= 'Z'))
        {
            letter++;
        }
        else if (s[i] >= '0' && s[i] <= '9')
        {
            digit++;
        }
        else if (s[i] == ' ')
        {
            space++;
        }
        else
        {
            other++;
        }
    }

    printf("%d %d %d %d\n", letter, digit, space, other);

    return 0;
}