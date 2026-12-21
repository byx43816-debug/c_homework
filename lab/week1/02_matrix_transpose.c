/*编写一个程序，定义一个函数 transpose，实现对一个 3×3 的整数矩阵进行原地转置（即行列互换：原第 i 行第 j 列元素变为第 j 行第 i 列）。
主函数中通过 scanf 读入 9 个整数（按行优先顺序输入）；
将二维数组首元素的地址（即 &a[0][0] 或等效指针）作为实参传递给 transpose 函数；
在 transpose 函数内部，必须使用指针算术（而非 arr[i][j] 形式）访问和修改矩阵元素；
转置完成后，主函数按行优先顺序输出转置后的矩阵（每行三个数，共三行）*/

#include <stdio.h>

void transpose(int *p);

int main()
{
    int a[3][3];                //数组长度3，下标0，1，2
    int i,j;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    transpose(&a[0][0]);              //传入首元素的地址&a[0][0],如果写成a,对二维数组来说则代表传入第一行元素，就错了
   
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(j>0)printf(" ");
            printf("%d",a[i][j]);
        }

        printf("\n");
    }

    return 0;
}

void transpose(int *p)
{
    int i,j,temp;
    
    for(i=0;i<3;i++)              //for循环，值交换
        for(j=i+1;j<3;j++)         //严格上三角区域转置
        {                
            temp=*(p+3*i+j);
            *(p+3*i+j)=*(p+3*j+i);
            *(p+3*j+i)=temp;
        }
}