#include<stdio.h>
int main(){
    int r1,r2,c1,c2,i,j,k,sum=0;
    printf("enter rows of matrix 1\n");
    scanf("%d",&r1);
    printf("enter columns of matrix 1\n");
    scanf("%d",&c1);
    printf("enter rows of matrix 2\n");
    scanf("%d",&r2);
    printf("enter columns of matrix 2\n");
    scanf("%d",&c2);
    int a[r1][c1],b[r2][c2],c[100][100];
    printf("enter matrix 1 elements ");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            scanf("%d",&a[i][j]);
        }
    } printf("enter matrix 2 elements ");
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    int operator;
    printf("enter 1 for addition and 2 for multiplication\n");
    scanf("%d",&operator);
    // matrix addition
    switch(operator){
        case 1:
    if(r1==r2&&c1==c2){
       for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            c[i][j]=a[i][j]+b[i][j];
        }
       }
    }
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("%d ",c[i][j]);
        }
    } break;
    case 2:
    //matrix multiplication
     for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            c[i][j]=0;
            for(k=0;k<c1;k++){
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }}}
            for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            printf("%d\t",c[i][j]);
        }} break;
        default:
        printf("invalid operator");
        }    return 0;
}


