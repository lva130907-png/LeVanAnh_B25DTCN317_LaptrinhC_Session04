#include<stdio.h>
#include<math.h>

int main(){
	int sodien, loaiho;
	printf("Hay nhap vao so dien tieu thu trong thang theo don vi kWh: ");
	scanf("%d",&sodien);
	printf("Hay nhap vao loai ho tieu dung tu 1-3 ( trong do 1.Ho gia dinh, 2.Ho kinh doanh, 3.Ho san xuat)");
	scanf("%d",&loaiho);
	
	if (loaiho>3 || loaiho <1){
		printf("Loai ho khong chinh xac");
		return 0;
	}
	float tiendien=0, phuphi=0, DonGia=0;
	if (sodien<=50)
	DonGia=sodien*1500;
	else if(sodien<=100)
	DonGia=50*1500+ (sodien-50)*2000;
	else if(sodien<=200)
	DonGia=50*1500+50*2000+(sodien-100)*2500;
	else 
	DonGia=50*1500+50*2000+100*2500+(sodien-200)*3000;
 
	
	switch(loaiho){
		case 1:
			phuphi=0.05;
			break;
		case 2:
			phuphi=0.10;
			break;
		case 3:
			phuphi=0.08;
			break;

	}
	tiendien=DonGia* ( 1 + phuphi);
	printf("Tien dien la: %.0f VND",tiendien);
	
	return 0;
	
}

