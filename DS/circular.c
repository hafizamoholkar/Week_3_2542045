#include<stdio.h>
#include<conio.h>
#define max 5
int queue[max];
int front=0;
int rear=0;
int count=0;
void enqueue()
{
int roll;
if(count==max)
{
printf("\nQueue is full");
return;
}
printf("\nEnter student roll no");
scanf("%d",&roll);
rear=(rear+1)%max;
count++;
printf("student added successfully");
}
void dequeue()
{
if(count==0)
{
printf("\nQueue is empty");
return;
}
printf("\nBus pass disrtibuted to roll no%d",queue[front]);
front=(front+1)%max;
count--;
}
void display()
{
int i,ele;
if(count==0)
{
printf("\n no students");
return;
}
printf("\nWaiting students(roll no:)");
ele=front;
for(i=0;i<count;i++)
{
printf("%d",queue[ele]);
ele=(ele+1)%max;
}
}
void main()
{
int ch;
do
{
printf("\n---bus pass distribution---");
printf("\n2.bus pass distribution(dequeue)");
printf("\n3.show waiting students");
printf("\n4.exit");
printf("\nenter your choice:");
scanf("%d",&ch);
switch(ch)
{
case 1:enqueue();break;
case 2:dequeue();break;
case 3:display();break;
case 4:printf("\nexit");break;
default:printf("\ninvalid choice!");
}
}
while(ch!=4);
getch();
}
