#include<stdio.h>
#include<math.h>
int main(){
    float x[10],y[10],sumx=0,sumy=0,sumxx=0,sumxy=0,a,b,A;
    int i,n;
     printf("enter the no. of data points:");
     scanf("%d",&n);
    printf("enter the value of x and y :");
    for(i=1;i<=n;i++){
        printf("x[%d]\t",i);
        scanf("%f",&x[i]);
        printf("y[%d]\t",i);
        scanf("%f",&y[i]);
        }
        for(i=1;i<=n;i++){
            x[i]=log10(x[i]);
            y[i]=log10(y[i]);
        }
        for(i=1;i<=n;i++){
            sumx=sumx+x[i];
            sumy=sumy+y[i];
            sumxx=sumxx+x[i]*x[i];
            sumxy=sumxy+x[i]*y[i];

        }
        A= (((sumxy*sumx)-(sumxx*sumy))/(sumx*sumx-n*sumxx));
        b=(sumy-A*n)/sumx;
        printf("\na=%f\n b=%f",pow(10,A),b );
       // printf("required equation is y=%fx+%fy",a);


return 0;
}