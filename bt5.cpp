#include<stdio.h>
int main(){
	int a,i;
    for(a=1;a<=9;a++){
	  printf("\nbang cuu chuong cua %d la:",a);
	    for(i=1;i<=10;i++){
		  printf("\n%d*%d=%d",a,i,a*i);
	    }
    }return 0;
}

