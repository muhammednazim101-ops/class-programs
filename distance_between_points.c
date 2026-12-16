#include <stdio.h>
#include<math.h>
int main(void)
{
double x1,x2,y1,y2,dist,ans;
printf("enter the vallues for x1,x2,y1,y2");
scanf("%lf%lf%lf%lf",&x1,&x2,&y1,&y2);
dist=((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
ans=sqrt(dist);
printf("answer is %f",ans);
}

