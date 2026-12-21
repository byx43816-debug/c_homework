/*编写一个程序，首先读入一个正整数 n（1 ≤ n ≤ 100），然后读入 n 个整数。编写一个函数，使用指针方式将这 n 个数按输入顺序的逆序重新排列
（即原第1个变最后一个，第2个变倒数第二个，以此类推）。
要求在主函数中以数组名作为实参调用该函数，在函数内部通过指针完成逆序操作。最后输出逆序后的 n 个整数*/

#include <stdio.h>

void reverse(int *p,int n);

int main()
{
    int n,a[100];
    int i;

    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    reverse(a,n);

    for(i=0;i<n;i++)
    {
        if(i>0)printf(" ");
        printf("%d",a[i]);
    }

    return 0;
}

void reverse(int *p,int n)
{
    int i,temp;
    
    for(i=0;i<n/2;i++)
    {
        temp=*(p+i);
        *(p+i)=*(p+n-1-i);       //左侧下标+右侧下标=n-1
        *(p+n-1-i)=temp;
    }
}