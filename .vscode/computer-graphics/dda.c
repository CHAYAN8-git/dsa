
//program to draw a line using slope method
#include<graphics.h>
#include<math.h>
#include<stdlib.h>
#include<stdio.h>
#include<conio.h>
int main()
{
    int x1,y1,x2,y2,dx,dy,x,y,m,b,xend;
    // Request auto detection
    int gdriver =DETECT. gmode,errorcode;
    // initialize graphics and local variables 
    initgraph (&gdiver , &gmode , "c:\\tc\\bgi");
    // Read the starting and last program
    printf("\tEnter x1,y1,x2,y2\n");
    scanf("\t%d%d%d%d"&x1,&y1,&x2,&y2);
    dx=x2-x1;
    dy=y2-y1;
    m = dy/dx;
    b = y1-(m*x1);
   if(dx<0){
    x=x2;
    y=y2;
    xend=x1;
   } 
   else
   {
    x=x1;
    y=y1;
    xend=x2;
   }
   while (x<=xend)
   {
    putpixel(x,y,RED);
    x++;
    y=(m*x)+b;
   }
   getch();
   closegraph();
   restorecrtmode();
   return 0;
}
