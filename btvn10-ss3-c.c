#include<stdio.h>
int main(){
	int a,b;
	printf("nhap so a,b");
	scanf("%d%d",&a,&b);
	float S;
	S=sqrt(a+sqrt((b+1)))
	+sqrt(b+sqrt(pow(a,2)+pow(b,2)));
	printf("gia tri cua S la: %f",S);
	return 0;
}
