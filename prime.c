#include<stdio.h>
int main() {
    int i,n;
    int flag =0;
    scanf("%d",&n);
   for(int i=2;i<n/2;i+1) {
      if(n%i==0)  
       flag = 1;
    break;
}
if(flag==1)
printf("Not prime");
else
printf("Prime"); 
   return 0;
}

