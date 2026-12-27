/*有 n 个人围成一圈（不超过100人），从第一个人开始顺时针报数（从1到3循环报数）。凡报到数字3的人退出圈子。此过程持续进行，直到圈中只剩下最后一个人。请编写程序，输入总人数 n，输出最后留下的人在最初排队时的编号（最初排队时编号从1开始）*/

#include <stdio.h>

int main()
{
    int n,a[100];
    int *p;
    int count=0,remain;

    scanf("%d",&n);
    remain=n;

    for(p=a;p<a+n;p++)
    {
        *p=1;
    }

    p=a;

    while(remain>1)
    {
        if(*p==1)
        {
           count++;
           
           if(count==3)
           {
            *p=0;
            count=0;
            remain--;
           }
        }

        p=a+(p-a+1)%n;
    }

    for(p=a;p<a+n;p++)
    {
        if(*p==1)
        {
            printf("%d",(int)(p-a)+1);
            break;
        }
    }

    return 0;

}