#include<stdio.h>
#include<math.h>

int main(){
	float somk,tongtien;
	printf("Hay nhap vao so met khoi nuoc tieu thu trong thang: ");
	scanf("%f",&somk);
	
	if(somk<=10)
	tongtien = somk*6000;
	else if(somk<=20)
	tongtien = 10*6000+(somk -10)*7000;
	else if(somk <=30)
	tongtien = 10*6000 + 10*7000 + (somk -20)*8500;
	else
	tongtien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (somk - 30) * 10000;
	
	printf("\nTong so tien phai tra lai la : %.0f VND",tongtien);
	return 0;
}

