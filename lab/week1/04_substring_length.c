/*编写一个函数，统计字符串 s 中从第一个出现的字符 ch 到最后一个出现的 ch 之间（不含两端）的字符总个数。如果 ch 在字符串中出现少于两次，则返回 0。
要求函数必须使用指针遍历字符串，不得使用数组下标或标准库函数（如 strlen等）。在主函数中读入一行字符串和一个字符，调用该函数并输出结果*/

#include <stdio.h>

int length(char *p,char ch);

int main()
{
    char s[1001];
    char ch;
    
    scanf("%1000s", s);
    getchar();
    ch = getchar();         //避免将上一行输入留下的换行符读取到 ch 中

    printf("%d",length(s,ch));

    return 0;
}

int length(char *p,char ch)
{
    char *first=NULL;
    char *last=NULL;

    while(*p!='\0')
    {
        if(*p==ch)
        {
            if(first==NULL)
            first=p;
            last=p;
        }
        p++;
    }

    if(last==first)
    return 0;

    return last-first-1;     //公式：指针相减再减一
}