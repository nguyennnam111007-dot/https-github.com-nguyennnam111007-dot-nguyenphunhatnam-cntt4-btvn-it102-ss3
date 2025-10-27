#include<stdio.h>
#include<math.h>
int main(){
	float a,b;
	printf("nhap 2 so nguyen: ");
	scanf("%f%f",&a,&b);
	float	 s;
	 s = (sqrt(pow(a,2)+pow(b,2)))/(a+b)+(sqrt(a)+sqrt(b))/(a*b);
	printf("S= %f",s);
	return 0;
}
