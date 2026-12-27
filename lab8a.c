#include<stdio.h>
#include<string.h>
int main()
{
char firstname[1000],initialname[1000],name[1000];
int i=0,j=0,len,limit;
printf("enter the firstname:\n");
scanf("%s",firstname);
printf("enter the initialname:\n");
scanf("%s",initialname);
printf("enter the limit:\n");
scanf("%d",&limit);
while(firstname[i]!='\0')
{
name[i]=firstname[i];
i++;
}
firstname[i]=' ';
i++;
while(initialname[j]!='\0')
{
name[i]=initialname[j];
j++;
i++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}
printf("combined name:%s\n",name);
printf("the length of name:%d",len);
if(len<=limit)
{
printf("name fits to the wrist band\n");
}
else
{
printf("name doesn't fit on wrist band\n");
}
return 0;
}



