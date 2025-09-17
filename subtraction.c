#include<stdio.h>
#include<math.h>
int main(){
    int a[4],b[4];
    int sub[5],borrow=0;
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
        int s=bin1-bin2-borrow;
        if(s<0){
            sub[i]=(s+2)%2;
            borrow=1;

        }else{
            sub[i]=s%2;
            borrow=0;
        }
    }
  if(borrow){
    printf("the value is negetive!!!");
  }else{
    printf("Borrow  is ");
    for(int i=0;i<4;i++){
        printf("%d",sub[i]);
    }
}
    printf("\ncarry is %d ",borrow);

return 0;

}