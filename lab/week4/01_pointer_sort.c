/*编写一个程序，首先读入一个类型标识 type（0 表示整数，1 表示字符串），然后根据 type 的值读入三组数据：
若 type == 0，则读入三个整数，按从小到大的顺序输出；
若 type == 1，则读入三个不含空格的字符串（每个字符串长度不超过100），按字典序从小到大输出。
要求：必须使用指针变量对数据进行处理和排序，不得直接使用数组下标访问或交换（如 a[i] = ...）完成排序逻辑。*/

#include <stdio.h>
#include <string.h>

void swap_strings(char *p1,char *p2);             //形参也要有类型声明
void swap_int(int *x,int *y);

int main()
{
    int type;
    int a,b,c;
    char s1[101], s2[101],s3[101];                //留一位给'\0'

    scanf("%d",&type);

    if(type)
    {
        scanf("%100s%100s%100s",s1,s2,s3);       //100:字符宽度

        if(strcmp(s1,s2)>0)swap_strings(s1,s2);
        if(strcmp(s1,s3)>0)swap_strings(s1,s3);
        if(strcmp(s2,s3)>0)swap_strings(s2,s3);

        printf("%s %s %s",s1,s2,s3);
    }

    else
    {
        scanf("%d%d%d",&a,&b,&c);

        if(a>b)swap_int(&a,&b);                  //传入地址：指针根据地址去改存储空间里的值
        if(a>c)swap_int(&a,&c);
        if(b>c)swap_int(&b,&c);

        printf("%d %d %d",a,b,c);
    }

    return 0;
}

void swap_strings(char *p1,char *p2)
{
    char temp[101];

    strcpy(temp,p1);                   //用strcpy(目标位置，源位置)
    strcpy(p1,p2);
    strcpy(p2,temp);
}

void swap_int(int *x,int *y)
{
    int temp;

    temp=*x;                           //值交换
    *x=*y;
    *y=temp;
}
