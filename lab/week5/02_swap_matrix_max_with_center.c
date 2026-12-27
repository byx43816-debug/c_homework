/*编写一个程序，读入一个 5×5 的整数矩阵。要求将矩阵中最大的元素（按照从上到下，从左到右的方式查找到的第一个最大值）与中心位置（即第3行第3列，对应数组下标为 [2][2]）的元素交换。其余元素的位置保持不变。要求使用指针方式处理二维数组*/

#include <stdio.h>

int main()
{
    int a[5][5];
    int i,j,t;
    int (*p)[5]=a;
    int *max=&a[0][0];

    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            scanf("%d",*(p+i)+j);
        }
    }   

    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            if(*(*(p+i)+j)>*max)
            {
                max=*(p+i)+j;
            }
        }
    }

    t=*max;
    *max=*(*(p+2)+2);
    *(*(p+2)+2)=t;

    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            if(j>0)
            {
                printf(" ");
            }

            printf("%d",*(*(p+i)+j));
        }

        printf("\n");
    }

    return 0;

}