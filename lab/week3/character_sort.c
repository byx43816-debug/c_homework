/*编写一个程序，使用“起泡法”（冒泡排序）对输入的字符串中的字符进行排序。程序需要能够处理任意长度的字符串（长度 ≥ 1），并按照用户指定的顺序输出：
若输入的排序标志为 0，则按由小到大（ASCII码升序）排序；
若输入的排序标志为 1，则按由大到小（ASCII码降序）排序*/


#include <stdio.h>
#include <string.h>

int main()
{
    char s[1001], temp;
    int i, j, n, flag;

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    scanf("%d", &flag);

    n = strlen(s);

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if ((flag == 0 && s[j] > s[j + 1]) ||
                (flag == 1 && s[j] < s[j + 1]))
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    puts(s);

    return 0;
}