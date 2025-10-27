#include<stdio.h>
int main(){
	int n;
	printf("nhap so n, n lon hon 1:");
	scanf("%d",&n);
	float a;
	a=1.0/((n-1)*n)
	+1.0/(n*(n-1))
	+1.0/((n+1)*(n+2));
	printf("gia tri cua A la: %f",a);
	return 0;
}
