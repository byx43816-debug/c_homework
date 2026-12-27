/*编写程序，输入 10 个学生、每人 5 门课程的成绩（整数，0 ≤ 成绩 ≤ 100），并用三个独立函数分别实现以下功能：
计算每个学生的平均分（保留两位小数）；
计算每门课程的平均分（保留两位小数）；
找出所有 50 个成绩中最高分，并输出对应的学生序号（1~10）和课程序号（1~5）。
主函数中完成输入、调用三个函数并按指定格式输出结果*/


#include <stdio.h>

void student(int (*a)[5]);
void course(int (*b)[5]);
void max_score(int (*c)[5]);

int main()
{
    int score[10][5];
    int i,j;
    int (*p)[5]=score;

    for(i=0;i<10;i++)
    {
        for(j=0;j<5;j++)
        {
            scanf("%d",*(p+i)+j);
        }
    }

    student(score);
    course(score);
    max_score(score);

    return 0;
}

void student(int (*a)[5])
{
    int i,j,sum;
    float aver;

    for(i=0;i<10;i++)
    {
        sum=0;

        for(j=0;j<5;j++)
        {
            sum+=*(*(a+i)+j);
        }

        aver=sum/5.0;

        if(i>0)
        {
            printf(" ");
        }

        printf("%.2f",aver);
    }

    printf("\n");
}

void course(int (*b)[5])
{
    int i,j,sum;
    float aver;

    for(j=0;j<5;j++)
    {
        sum=0;

        for(i=0;i<10;i++)
        {
            sum+=*(*(b+i)+j);
        }

        aver=sum/10.0;

        if(j>0)
        {
            printf(" ");
        }

        printf("%.2f",aver);
    }

    printf("\n");
}

void max_score(int (*c)[5])
{
    int i,j,x=0,y=0;
    int max=c[0][0];

    for(i=0;i<10;i++)
    {
        for(j=0;j<5;j++)
        {
            if(c[i][j]>max)
            {
                max=c[i][j];
                x=i;
                y=j;
            }
        }
    }

    printf("%d %d\n",x+1,y+1);
}