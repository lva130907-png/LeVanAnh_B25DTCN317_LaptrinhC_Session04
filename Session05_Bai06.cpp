#include<stdio.h>
#include<math.h>

int main(){
	float a,b,kq;
	char c;
	
	printf("Hay nhap vao so thuc a : ");
	scanf("%f",&a);
	printf("Hay nhap vao so thuc b : ");
	scanf("%f",&b);
	printf("Hay nhap toan tu : ");
	scanf(" %c", &c);
	
	switch (c) {	
	case '+' :
		kq = a+b;
		printf("Ket qua cua phep tinh la : %.2f",kq);
		break;
	case '-' :
		kq = a-b;
		printf("Ket qua cua phep tinh la : %.2f",kq);
		break;
	case '*':
		kq = a*b;
		printf("Ket qua cua phep tinh la : %.2f",kq);
		break;
	case '/':
		if ( b==0)
		printf("Khong the chia cho 0");
		else {
			kq = a/b;
			printf("Ket qua cua phep tinh la : %.2f",kq);
     	
		     } break;
	default :
		printf("Toan tu khong hop le");
		break;
		
	}

	
}


