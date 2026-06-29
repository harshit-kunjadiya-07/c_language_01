/*
	author : harshit
	doc : 17/06/2026
	objective : task
*/

#include<stdio.h>
#include<conio.h>
void main()
{
	int vh1,vh2,vh3;
	float speed;
	clrscr();
	printf("enter speed of vehical1 :");
	scanf("%d",&vh1);
	printf("enter speed of vehical2 :");
	scanf("%d",&vh2);
	printf("enter speed of vehical3 :");
	scanf("%d",&vh3);

	speed = (float)(vh1+vh2+vh3)/3;

	printf("avarege of 3 vehical :%f",speed);
	getch();
}