#include<stdio.h>
int main(){
	int a,i;
do{
	printf("nhap so nguyen duong tu1-10:");
	scanf("%d",&a);
	if(a<0||a>10){
		printf("chi duoc nhap so nguyen duong tu 1-10!");}
	}while(a<0||a>10);
	printf("bang cuu chuong cua %d la:",a);
	for( i=1; i<=10; i++){
	printf("\n%d*%d=%d\n",a,i,a*i);
}return 0;
}

