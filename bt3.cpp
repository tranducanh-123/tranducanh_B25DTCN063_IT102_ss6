#include<stdio.h>
int main(){
	int i, n,tong=0;
	printf("nhap so nguyen duong:");
	scanf("%d",&n);
	if(n<0){
		printf("loiiii,ban dang nhap so am");
	}for(i=1;i<=n;i++){
		tong+=i;
	}
	printf("tong cac so tu 1 den %d la: %d \n",n,tong);
	return 0;
}

