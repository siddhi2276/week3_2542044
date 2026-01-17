#include<stdio.h>
#include<conio.h>
#define max 8
int bus[max];
int rear=0,front=0,count=0;
void enqueue();
void dequeue();
void display();
void main()
{
int stud;
clrscr();
do
{
printf("\n---------Bus Pass Distribution System---------\n");
printf("\n1 Add Student \n2 Distribute Bus Pass: \n3 Show Waiting Students \n4 Exit \n Enter Your Choice:");
scanf("%d",&stud);
switch(stud)
{
case 1:enqueue();
break;
case 2:dequeue();
break;
case 3:display();
break;
case 4:exit();
default:
printf("\n Wrong Choice.....!");
break;}}
while(stud!=7);
getch();
}

void enqueue()
{
int roll;
if(count==max)
printf("\n Bus is Full");
else
{
printf("Enter student rollno:");
scanf("%d",&roll);
bus[rear]=roll;
rear=rear+1%max;
count++;
}}

void dequeue()
{
if(count==0)
printf("\n Bus is Empty");
else
{
printf("\n \t Pass Successfully Distributed to:%d",bus[front]);
front=front+1%max;
count--;
}}

void display()
{
int total;
printf("\n -----\tRoll no of students who has bus pass:-----");
if(count==0)
printf("\n Bus is Empty");
else
{
for(total=front;total!=rear;total=(total+1)%max)
{
printf("%d \t",bus[total]);
}
printf("\n%d\t",bus[rear]);
}}