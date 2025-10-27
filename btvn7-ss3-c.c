#include<stdio.h>
int main(){
	int number_1;
	printf("nhap so nguyen 4 chu so: ");
	scanf("%d",&number_1);
	int dv,chuc,tram,nghin;
	dv=number_1%10;
	chuc=number_1/10%10;
	tram=number_1/100%10;
	nghin=number_1/1000%10;
	int sum;
	sum=dv+tram+chuc+nghin;
	printf("tong cac so la: %d",sum);
	return 0;
}
