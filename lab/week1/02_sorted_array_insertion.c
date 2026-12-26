/*给定一个长度为10的已按升序排列的整数数组。程序需从用户输入中读取该数组的10个元素（按升序输入），再读取一个待插入的整数。要求将该整数插入到数组中，使得插入后的11个整数仍然保持升序排列。假设插入后数组长度变为11*/

#include <stdio.h>

int main()
{
    int a[11];
    int n,i;

    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    scanf("%d",&n);

    for(i=9;i>=0;i--)
    {
        if(n<a[i])
        {
            a[i+1]=a[i];
        }
        else
        {
            break;
        }
    }

    a[i+1]=n;

    for(i=0;i<11;i++)
    {
        if(i>0)printf(" ");
        printf("%d",a[i]);
    }

    printf("\n");
    
    return 0;
}