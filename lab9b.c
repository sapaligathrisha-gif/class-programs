#include<stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("bed numbers after swapping using call by value\n");
printf9"bed1=%d\t,bed2=%d\n",x,y);
}
viod swap_ref(int*x,int*y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{

