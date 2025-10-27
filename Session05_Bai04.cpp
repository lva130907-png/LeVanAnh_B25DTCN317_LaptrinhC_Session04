#include<stdio.h>
#include<math.h>

int main(){
	float thunhap, thuephaidong, thuesuat;
	printf("Hay nhap muc thu nhap 1 thang theo don vi trieu dong: ");
	scanf("%f",&thunhap);
	

	
	if(thunhap<=5.0 ){
		thuesuat = 0.05;
	} 
	else if (thunhap>5 && thunhap <=10){
		thuesuat = 0.10;
	}
	else {
		thuesuat = 0.15;
	}
	thuephaidong=thunhap*thuesuat;
	
	printf("Thue thu nhap phai dong : %.2f", thuephaidong);	
	return 0;

}

