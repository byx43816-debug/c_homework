/*某班有 4 名学生，5 门课程。请编写程序完成以下三项统计任务：
计算并输出第1门课程（即所有学生该课程成绩）的平均分（保留1位小数）。
找出有两门或以上课程不及格（成绩 < 60）的学生，按学号从小到大输出其学号、5门课程成绩（空格分隔）、及平均成绩（保留1位小数），每个学生占一行，学生的信息以空格分割。若无此类学生，则输出None。
找出满足以下任一条件的学生：
 (a) 平均成绩 ≥ 90；或
 (b) 所有课程成绩 ≥ 85。
按学号从小到大输出其学号，以空格分割。若无此类学生，则输出None。
要求使用指针方式处理学生成绩数据*/


#include <stdio.h>

void score1(int (*a)[5]);
void bad(int (*b)[5]);
void good(int (*c)[5]);

int main()
{
    int score[4][5];
    int i,j;
    int (*p)[5]=score;

    for(i=0;i<4;i++)
    {
        for(j=0;j<5;j++)
        {
            scanf("%d",*(p+i)+j);
        }
    }

    score1(score);
    bad(score);
    good(score);

    return 0;
}

void score1(int (*a)[5])
{
    float aver;
    int i,sum=0;

    for(i=0;i<4;i++)
    {
        sum+=*(*(a+i));
    }

    aver=sum/4.0;

    printf("%.1f\n",aver);
}

void bad(int (*b)[5])
{
    int sum=0,count=0;
    int i,j,t=0;
    float aver;

    for(i=0;i<4;i++)
    {
        sum=0;
        count=0;

        for(j=0;j<5;j++)
        {
            sum+=*(*(b+i)+j);

            if(*(*(b+i)+j)<60)
            {
                count++;
            }
        }

        aver=sum/5.0;

        if(count>=2)
        {
            printf("%d ",i+1);
            for(j=0;j<5;j++)
            {
                printf("%d ",*(*(b+i)+j));
            }
            printf("%.1f\n",aver);

            t=1;
        }

    }

    if(t==0)
    {
        printf("None\n");
    }
}

void good(int (*c)[5])
{
    int i,j,sum,count=0,t=0;
    float aver;

    for(i=0;i<4;i++)
    {
        sum=0;
        count=0;

        for(j=0;j<5;j++)
        {
            sum+=*(*(c+i)+j);

            if(*(*(c+i)+j)>=85)
            {
                count++;
            }
        }

        aver=sum/5.0;

        if(aver>=90||count==5)
        {
            if(t==1)
            {
                printf(" ");
            }

            printf("%d",i+1);
            t=1;
        }
    }

    if(t==0)
    {
        printf("None");
    }

    printf("\n");
}
