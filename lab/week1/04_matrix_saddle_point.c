/*鞍点（Saddle Point）是指一个二维数组中的某个元素，它在所在行中最大，同时在所在列中最小。
编写程序：
从键盘读入一个 m 行 n 列 的整数二维数组（1 ≤ m, n ≤ 10）；
判断该数组是否存在鞍点；
若存在，输出其行号、列号（从1开始计数）和值；
若不存在，输出 No saddle point。
注：题目不要求处理多个鞍点，只需输出第一个找到的鞍点即可（按行优先顺序）*/

#include <stdio.h>

int main()
{
    int m,n,i,j,k,max,min,col;
    int a[10][10];

    scanf("%d%d",&m,&n);

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<m;i++)
    {
        max=a[i][0];

        for(j=1;j<n;j++)
        {
            if(a[i][j]>max)
            {
                max=a[i][j];
            }
        }

        for(col=0;col<n;col++)
        {
            if(a[i][col]!=max)continue;

            min=a[0][col];

            for(k=1;k<m;k++)
            {
                if(a[k][col]<min)
                {
                    min=a[k][col];
                }
            }

            if(max==min)
            {
                printf("%d %d %d\n",i+1,col+1,a[i][col]);
                return 0;
            }
        }
    }

    printf("No saddle point\n");
    return 0;
}