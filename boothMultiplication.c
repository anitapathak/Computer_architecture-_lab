#include<stdio.h>
#include<math.h>
void inputval(int A[],int n){
    int i;
    for(i=n-1;i>=0;i--){
        scanf("%d",&A[i]);

    }
}
int binsum(int A[],int M[],int n){
    int i,c=0;
    for(i=0;i<n;i++){
        A[i]=A[i]+M[i]+c;
        c=A[i]/2;
        A[i]=A[i]%2;

    }
    return c;

}
int ArithmeticShift(int A[],int Q[],int c,int n){
    int i;
    c=Q[0];
    for(i=0;i<n-1;i++){
        Q[i]=Q[i+1];
    }
    Q[i]=A[0];
    for(i=0;i<n-1;i++){
        A[i]=A[i+1];

    }
    return c;
}

void twoscomp(int A[],int n){
    int i;
    for(i=0;i<n;i++){
        A[i]=(A[i]==1)?0:1;

    }
}
int base21010convo(int temp[],int n){
    int i,sum=0;
    for(i=0;i<n;i++){
        sum=sum+temp[i]*pow(2,i);

    }
    return sum;
}

void display(int A[],int Q[],int n){
    int temp[32];
    int val;
    printf("\nthe result in AQ=");
    for(int i=n-1;i>=0;i--){
        printf("%d",A[i]);
    }
    for(int i=n-1;i>=0;i--){
        printf("%d",Q[i]);
    }
    for(int i=0,j=0;i<n;i++,j++){
        temp[i]=Q[i];
        temp[j+n]=A[j];

    }
    if(A[n-1]==1){
        twoscomp(temp,2*n);
        val=base21010convo(temp,2*n);
        printf("\nwhich is -%d",val);
    }else{
        val=base21010convo(temp,2*n);
        printf("\n which is %d", val);
    }
}

int main(){
    int A[32],Q[32],M[32],Mcom[32],n,c=0,cnt;
    printf("How many bits? ");
    scanf("%d",&n);
    printf("\ninput multi[licand bits:\n");
    inputval(Q,n);
    printf("\ninput multiflier bits:\n");
    inputval(M,n);
    printf("\nenetr the 2s complement of multipler:");
    inputval(Mcom,n);
    cnt=n;
    while(cnt!=0){
        if(Q[0]==1 && c==0){
            c=binsum(A,Mcom,n);
        }else if(Q[0]==0 && c==1){
            c=binsum(A,M,n);
        }
        c=ArithmeticShift(A,Q,c,n);
        cnt--;

    }
    display(A,Q,n);
    return 0;
}
