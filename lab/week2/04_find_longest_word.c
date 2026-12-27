/*编写一个函数 void find_longest_word(char str[], char word[])，该函数从输入的一行字符串 str 中找出最长的单词，并将其复制到字符数组 word 中。
单词定义为：由连续的英文字母（大小写均可）组成的子串，单词之间由非字母字符（如空格、标点、数字等）分隔。
若存在多个相同长度的最长单词，输出第一个出现的。
主函数从标准输入读取一行字符串（长度 ≤ 200），调用该函数后输出找到的最长单词*/


#include <stdio.h>

void find_longest_word(char str[], char word[]);

int main(void)
{
    char str[202], word[201];

    if (fgets(str, sizeof(str), stdin) == NULL)
    {
        return 1;
    }

    find_longest_word(str, word);

    printf("%s\n", word);

    return 0;
}

void find_longest_word(char str[], char word[])
{
    int i, j;
    int len = 0, max_len = 0;
    int start = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z'))
        {
            len++;

            if (len > max_len)
            {
                max_len = len;
                start = i - len + 1;
            }
        }
        else
        {
            len = 0;
        }
    }

    for (j = 0; j < max_len; j++)
    {
        word[j] = str[start + j];
    }

    word[j] = '\0';
}