#include<stdio.h>
#include<math.h>
int main(){
    int a[4],b[4];
    int sum[5],carry=0;
    printf("enter the valaue of first binary no ");
    for(int i=0;i<4;i++){
    scanf("%d",&a[i]);
    }
    printf("enter the value of the second binary no: ");
    for(int i=0;i<4;i++){
    scanf("%d" , &b[i]);
    }
    for(int i=3;i>=0;i--){
        int bin1=a[i];
        int bin2=b[i];
        int s=bin1+bin2+carry;
        sum[i+1]=s%2;
        carry=s/2;
    }
    sum[0]=carry;
    printf("sum is ");
    for(int i=0;i<5;i++){
        printf("%d",sum[i]);
    }
    printf("\ncarry is %d ",carry);

return 0;

}