/*题目
 *编写一个 C 程序，输入 3 个字符串，按由小到大（字典序）的顺序输出。要求必须使用指针方法处理。
 *函数要求：必须定义并使用函数 void swap(char *p1, char *p2)。该函数通过接收两个字符指针作为参数，在函数内部使用 strcpy 函数交换这两个指针所指向的字符串内容。
 *主函数要求：在主函数中读取三个字符串（可能包含空格），定义字符数组存储它们。通过调用 swap 函数完成排序，最后输出。
 */

/*思路
 *主函数调用fgets输入字符数组
 *判断输入数组是否有效
 *调用strlen量数组长度
 *剪切fgets带来的\n
 *调用strcmp用字典序判断大小
 *puts()输出
 */

/*易错点
 *要引入string.h头文件，因为调用了strlen,strcmp，strcpy
 *len的变量类型是size_t(专门量长度的特殊int)
 *fgets(存放地方，存放空间，何处输入（一般为stdin键盘输入）)，存放空间使用sizeof量字节长度
 *要判断fgets()输入是否有效
 *swap函数里面是字符数组temp[],因为strcpy(目标地址，源地址)，而数组名表示数组中第一个元素的地址
 */

/*复杂度：O（L）
 *设字符串的最大长度为 L
 */


#include <stdio.h>
#include <string.h>

void swap(char *p1,char *p2);

int main(void)
{
    char s1[82],s2[82],s3[82];
    size_t len;
  
  	if (fgets(s1,sizeof(s1),stdin) == NULL)
    {
   		 return 1;
    }
  
    len = strlen(s1);
  
    if (len > 0 && s1[len-1] == '\n')
    		s1[len-1] = '\0';
  
  	if (fgets(s2,sizeof(s2),stdin) == NULL)
    {   
      	return 1;
    }
  
    len = strlen(s2);
  
    if (len > 0 && s2[len-1] == '\n')
        s2[len-1] = '\0';
  
  	if (fgets(s3,sizeof(s3),stdin) == NULL)
    {   
      	return 1;
    }
  
    len = strlen(s3);
   
    if (len > 0 && s3[len-1] == '\n')
        s3[len-1] = '\0';
  
    if(strcmp(s1, s2) > 0)
    {
      	swap(s1,s2);
    }
  
    if(strcmp(s1, s3) > 0)
    {    
      	swap(s1,s3);
    }
  
    if(strcmp(s2, s3) > 0)
    {    
      	swap(s2,s3);
    }
  
    puts(s1);
    puts(s2);
    puts(s3);
  
    return 0;
}

void swap(char *p1,char *p2)
{
    char temp[82];
    strcpy(temp,p1);
    strcpy(p1,p2);
    strcpy(p2,temp);  
}