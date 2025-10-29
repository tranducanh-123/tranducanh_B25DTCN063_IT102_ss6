#include<stdio.h>
int main(){
	float a,b,tong,tich,hieu,thuong;
	int chucnang;
	printf("nhap so thu nhat:");
		scanf("%f",&a);
	printf("nhap so thu hai:");
	    scanf("%f",&b);
	menu:
	printf("menu chuc nang\n 1.Tong 2 so\n 2.Hieu 2 so \n 3.Tich 2 so \n 4.Thuong 2 so\n 5.Thoat\n lua chon cua ban la:");
	scanf("%d",&chucnang);
	switch(chucnang){
		case 1:
			tong=a+b;
			printf("%.0f+%.0f=%.0f\n",a,b,tong);
			goto menu;
			break;
			case 2:
				hieu=a-b;
				printf("%.0f-%.0f=%.0f\n",a,b,hieu);
				goto menu;
				break;
				case 3:
					tich=a*b;
					printf("%.0f*%.0f=%.0f\n",a,b,tich);
					goto menu;
					case 4:
						if(a<b){
							printf("loi a phai lon hon b");
						}
						thuong=a/b;
						printf("%.0f/%.0f=%.0f\n",a,b,thuong);
						goto menu;
						break;
						default:
							printf("loi\n");
							goto menu;
							
	}return 0;
}


