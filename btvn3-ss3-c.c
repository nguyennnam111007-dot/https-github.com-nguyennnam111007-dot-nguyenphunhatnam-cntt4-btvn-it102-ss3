#include<stdio.h>
#include<math.h>
int main(){
	float r,p,s;
	const float pi = 3.14;
	printf("nhap ban kinh ");
	scanf("%f",&r);
	p=2*r*pi;
	s=pow(r,2)*pi;
	printf("chu vi hinh tron la %.2f\n",p);
	printf("dien tich hinh tron la %.2f",s);
	return 0;
}
