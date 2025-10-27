#include<stdio.h>
#include<math.h>

int main(){
	float a,b;
	printf("Hay nhap vao so thuc a : ");
	scanf("%f",&a);
	printf("Hay nhap vao so thuc b : ");
	scanf("%f",&b);
	
	float x1;
	
	if(a==0 && b==0)
	printf("Phuong trinh co vo so nghiem");
	else if (a==0 && b!=0)
	printf("Phuong trinh vo nghiem");
	else {
	x1 = -b/a;
	printf ("Phuong trinh co nghiem duy nhat x = %.0f",x1);
}
}

