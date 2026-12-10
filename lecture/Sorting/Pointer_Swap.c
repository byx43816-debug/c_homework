/*题目
 *编写一个 C 程序，输入 3 个整数，按由小到大的顺序输出。要求必须使用指针方法处理。
 *函数要求：必须定义并使用函数 void swap(int *p1, int  *p2)。该函数通过接收两个整型指针作为参数，在函数内部交换这两个指针所指向变量的值。
 *主函数要求：在主函数中输入三个整数，定义指针变量分别指向它们。通过比较指针所指向的值，调用 swap 函数完成排序。
 */

 /*思路
  *输入3个整数和存放它们地址的3个指针变量
  *3个if判断大小+调用swap函数
  *从小到大打印
  */

  /*易错
   *调用swap函数，实参是指针，因为交换的是指针（地址）
   *swap函数里的temp是局部变量，要先定义后使用
   *形参在一开始就定义了，无需在函数体里面重复定义
   */

   /*复杂度：O(1)*/

#include <stdio.h>

void swap(int *p1,int *p2);

int main(void)
{
  int a,b,c;
  int *p1,*p2,*p3;
  
  scanf("%d,%d,%d",&a,&b,&c);
  p1=&a;
  p2=&b;
  p3=&c;
  
  if(a>b)
    swap(p1,p2);
  if(a>c)
    swap(p1,p3);
  if(b>c) 
    swap(p2,p3);
  
    printf("%d,%d,%d",*p1,*p2,*p3);
  
  return 0;
}

void swap(int*p1,int*p2)
{
 int temp;
 temp=*p1;
 *p1=*p2;
 *p2=temp;
}


