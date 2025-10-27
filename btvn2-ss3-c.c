#include <stdio.h>
int main(){
	float c,f;
	printf("nhap vao nhiet do theo do celcius ");
	scanf("%.1f",c);
	f=c*9/5+32;
	printf("nhiet do theo thang f la %1.f",f);
	return 0;
}
