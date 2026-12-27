/*编写一个函数 void cpy_vowels(char s[], char c[])，该函数从字符串 s 中提取所有元音字母（包括大小写：'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'），按其在原字符串中出现的顺序依次存入字符串 c 中，并在末尾添加字符串结束符 \0。
主函数中从标准输入读取一行字符串（长度不超过100），调用该函数后输出提取出的元音字母组成的字符串*/

#include <stdio.h>

void cpy_vowels(char s[], char c[]);

int main(void)
{
    char s[102], c[101];

    if (fgets(s, sizeof(s), stdin) == NULL)
    {
        return 1;
    }

    cpy_vowels(s, c);

    printf("%s\n", c);

    return 0;
}

void cpy_vowels(char s[], char c[])
{
    int i, j = 0;

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' ||
            s[i] == 'i' || s[i] == 'o' ||
            s[i] == 'u' || s[i] == 'A' ||
            s[i] == 'E' || s[i] == 'I' ||
            s[i] == 'O' || s[i] == 'U')
        {
            c[j] = s[i];
            j++;
        }
    }

    c[j] = '\0';
}