#include<stdio.h>
int main(){
	int a,b,chucnang,c,tong,tbc,snn,sln,s;
	printf("nhap so nguyen thu nhat:");
	scanf("%d",&a);
	printf("nhap so nguyen thu hai:");
	scanf("%d",&b);
	printf("nhap so nguyen thu ba");
	scanf("%d",&c);
	menu:
		printf("menu chuc nang\n 1.tong 3 so\n 2.trung binh cong 3 so\n 3.so nho nhat\n 4.so lon nhat\n 5.thoat\n lua chon cua ban la:");
		scanf("%d",&chucnang);
	switch(chucnang){
		case 1:
			tong=a+b+c;
			printf("%d+%d+%d=%d",a,b,c,tong);
			goto menu;
			break;
			case 2:
				tbc=(a+b+c)/3;
				printf("(%d+%d+%d)/3=%d",a,b,c,tbc);
				goto menu;
				break;
				case 3:
					if(a>b){
						s=a;
						a=b;
						b=s;
					}else if(b>c){
						s=b;
						b=c;
						c=s;
					}else if(a>c){
						s=a;
						a=c;
						c=s;
					}else if(a>b){
						s=a;
						a=b;
						b=s;
					}else if(b>c){
						s=b;
						b=c;
						c=s;
					}else if(a>c){
						s=a;
						a=c;
						c=s;
					}
					printf("vay so lon nhat la :%d\n\n",a);
					goto menu;
					break;
					case 4:
						if(a>b){
						s=a;
						a=b;
						b=s;
					}else if(b>c){
						s=b;
						b=c;
						c=s;
					}else if(a>c){
						s=a;
						a=c;
						c=s;
					}else if(a>b){
						s=a;
						a=b;
						b=s;
					}else if(b>c){
						s=b;
						b=c;
						c=s;
					}else if(a>c){
						s=a;
						a=c;
						c=s;
					}
					printf("vay so nho nhat la :%d\n\n",c);
					goto menu;
					break;
					case 5:
					return 0;
					break;
					default:
						printf("loi\n");
						goto menu;
	}	
}

