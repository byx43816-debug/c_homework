/*编写程序，输入 n 个字符串（n ≤ 10），使用指向指针的指针（即 char **）作为参数，将这些字符串按字典序升序排序，并输出排序后的结果。排序功能必须封装在一个独立的函数中，主函数负责读入数据、调用排序函数并输出结果*/


#include <stdio.h>
#include <string.h>

void sort(char (*a)[21],int n);

int main()
{
    char s[10][21];
    int n,i;

    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%s",s[i]);
    }

    sort(s,n);

    return 0;
}

void sort(char (*a)[21],int n)
{
    char *min;
    char t[21];
    int i,j;

    for(i=0;i<n-1;i++)
    {
        min=*(a+i);
        
        for(j=i+1;j<n;j++)
        {
            if(strcmp(*(a+j),min)<0)
            {
                min=*(a+j);
            }
        }
        
        if(min!=*(a+i))
        {
            strcpy(t,*(a+i));
            strcpy(*(a+i),min);
            strcpy(min,t);
        }    
    }

    for(i=0;i<n;i++)
    {
        printf("%s\n",*(a+i));
    }  
}