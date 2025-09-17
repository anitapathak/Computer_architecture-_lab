#include<stdio.h>
void inputval(int A[],int n){
    for(int i=n-1;i>=0;i--){
        scanf("%d",&A[i]);
    }
}
int binsum(int A[],int M[],int n){
    int i,c=0;
    for(i=0;i<n;i++){
        int sum=A[i]+M[i]+c;
        A[i]=sum%2;
        c=sum/2;
    }
    return c;

}

void binsub(int A[],int M[],int n){
    int b=0;
    for(int i=0;i<n;i++){
        int sub=A[i]-M[i]-b;
        if(sub<0){
            sub+=2;
            b=1;
        }else{
            b=0;
        }
        A[i]=sub;
    }
}

void Shiftleft(int A[],int Q[],int n){
    int temp=Q[n-1];
    for(int i=n-1;i>0;i--){
        A[i]=A[i-1];
    }
    A[0]=temp;
    for(int i=n-1;i>0;i--){
        Q[i]=Q[i-1];
    }
    Q[0]=0;

}
void display(int A[],int Q[], int n){
    printf("/n Quetient =");
    for(int i=n-1;i>=0;i--){
        printf("%d",Q[i]);
    }
    printf("/n Remainder =");
    for(int i=n-1;i>=0;i--){
        printf("%d",A[i]);
    }
}
int main(){
    int A[16]={0},Q[16], M[16],Mcom[16];
    int n,count;
    printf("enter the no. of bits");
    scanf("%d",&n);
    printf("Input for dividend:\n");
    inputval(Q,n);
    printf("Input for divisor:\n");
    inputval(M,n);
    for(int i=0;i<n;i++){
        Mcom[i]=M[i]==0 ? 1:0;

    }
    int c=1;
    for(int i=0;i<n;i++){
        int temp=Mcom[i]+c;
        Mcom[i]=temp%2;
        c=temp/2;

    }
    c=n;
    while(c!=0){
        
        if(A[n-1]==1){
            Shiftleft(A,Q,n);
            binsum(A,M,n);
        }else{
            Shiftleft(A,Q,n);
            binsub(A,M,n);

        }if(A[n-1]==1){
            Q[0]=0;
        }else{
            Q[0]=1;
        }
        c--;


    }
    if(A[n-1]==1){
        binsum(A,M,n);
    }
    display(A,Q,n);
    return 0;

    }