#include<stdio.h>
#include<math.h>

int main(){
	float diemtrungbinh;
	printf("Hay nhap diem trung binh : ");
	scanf("%f",&diemtrungbinh);
	if (diemtrungbinh>=0 && diemtrungbinh<=10){
		if (diemtrungbinh >=8)
		printf("Hoc luc gioi");
		if (diemtrungbinh >=6.5 && diemtrungbinh <8)
		printf("Hoc luc kha");
		if (diemtrungbinh >=5 && diemtrungbinh <6.5)
		printf("Hoc luc trung binh");
		if (diemtrungbinh <5)
		printf("Hoc luc yeu");
	}
	else 
	printf("Diem khong hop le");
	return 0;
}

