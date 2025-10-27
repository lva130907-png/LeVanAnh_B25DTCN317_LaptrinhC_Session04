#include<stdio.h>
#include<math.h>

int main(){
	int namsinh;
	float diemtrungbinh;
	printf("Hay nhap nam sinh : ");
	scanf("%d",&namsinh);
	printf("Hay nhap diem trung binh : ");
	scanf("%f",&diemtrungbinh);
	
	printf("\nThong tin sinh vien : ");
	
	if(namsinh<=1900 || namsinh >2025)
	printf("\nNam sinh khong hop le");
	else 
	printf("\nNam sinh : %d",namsinh);
	
	int tuoi;
	tuoi = 2025 - namsinh;
	if (tuoi<18)
	printf("\nSinh vien chua du 18 tuoi");
	else 
	printf("\nTuoi : %d",tuoi);
	
	if(diemtrungbinh<5.0 && diemtrungbinh>=0.0)
	printf("\nHoc luc : Yeu");
	else if(5.0<=diemtrungbinh && diemtrungbinh<=6.4)
	printf("\nHoc luc : Trung binh");
	else if(6.5<= diemtrungbinh && diemtrungbinh<=7.9)
	printf("\nHoc luc : Kha");
	else if(diemtrungbinh >=8.0 && diemtrungbinh<=10.0)
	printf("\nHoc luc : Gioi");
	else 
	printf("\nDiem trung binh khong hop le");
	
	return 0;
}


