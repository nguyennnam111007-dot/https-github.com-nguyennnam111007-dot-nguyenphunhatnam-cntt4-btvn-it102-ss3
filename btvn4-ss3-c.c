#include<stdio.h>
int main(){
	float a,b,c,sum,average;
	printf("nhap vao 3 diem: ");
	scanf("%f%f%f",&a,&b,&c);
	sum=a+b+c;
	average=(a+b+c)/3;
	printf("tong diem la: %.2f\n ",sum);
	printf("diem trung binh 3 so la: %.2f ",average);
	return 0;
}
