#include<stdio.h>
#include<math.h>

int main(){
	int a,b;
	printf("Hay nhap vao so a: ");
	scanf("%d",&a);
	printf("Hay nhap vao so b: ");
	scanf("%d",&b);
	
	if(a>b)
	printf("So lon hon la %d",a);
	else if (a<b)
	printf("So lon hon la %d" ,b);
	else
	printf("Hai so bang nhau");
	
	return 0;
}

