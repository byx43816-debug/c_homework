/*有一篇文章，共 3 行文字，每行最多 80 个字符（包含空格、字母、数字、标点等）。
请分别统计文章中以下五类字符的个数：
英文大写字母（'A'–'Z'）
英文小写字母（'a'–'z'）
数字字符（'0'–'9'）
空格字符（' '）
其他字符（不属于以上四类的字符。换行符不计入，因 scanf/gets 通常不读入换行）*/


#include <stdio.h>

int main()
{
    char ch[82];
    int i,j,up=0,low=0,digit=0,space=0,other=0;

    for(i=0;i<3;i++)
    {
        fgets(ch,sizeof(ch),stdin);

        for(j=0;ch[j]!='\n'&&ch[j]!='\0';j++)
        {
            if(ch[j]>='A'&&ch[j]<='Z')up++;
            else if(ch[j]>='a'&&ch[j]<='z')low++;
            else if(ch[j]>='0'&&ch[j]<='9')digit++;
            else if(ch[j]==' ')space++;
            else other++;
        }
    }
    
    printf("%d %d %d %d %d\n",up,low,digit,space,other);

    return 0;
}