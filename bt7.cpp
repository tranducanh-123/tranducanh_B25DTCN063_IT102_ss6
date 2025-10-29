#include<stdio.h>
int main(){
	int a,b,temp;
	printf("nhap so nguyen duong thu nhat:");
	scanf("%d",&a);
	printf("nhap so nguyen duong thu hai:");
	scanf("%d",&b);
       	if(a<0||b<0){
	     	printf("loi chi duoc nhap so nguyen duong");
	    }
	while(b!=0){
		temp=a%b;
		a=b;
		b=temp;
		printf("vay uoc chung lon nhat la:%d",a);
	}return 0;
	
	
}

