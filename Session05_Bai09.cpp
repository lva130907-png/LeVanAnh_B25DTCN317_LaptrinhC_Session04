#include<stdio.h>
#include<math.h>

int main(){
	float hesoluong;
	int songaycongtrongthang , chucvu;
	printf("Hay nhap he so luong : ");
	scanf("%f",&hesoluong);
	printf("Hay nhap so ngay cong trong thang : ");
	scanf("%d",&songaycongtrongthang);
	printf("Chuc vu la gi bang so (1.Nhan vien, 2.To truong, 3.Quan ly) : ");
	scanf("%d",&chucvu);
	
	if(chucvu <1 || chucvu >3){
	
	printf("\nLoi chuc vu");
	return 0 ; 
    }
	int thuong = 0;
	if (songaycongtrongthang >26)
	thuong = (songaycongtrongthang-26)*200000;
	
	int phucap = 0;
	switch(chucvu){
		case 1:
			phucap = 500000;
			break;
		case 2:
			phucap = 1000000;
			break;
		case 3:
			phucap = 2000000;
			break;
		default:
			printf("Loi chuc vu ");
			break;
	}
	float Luong;
	Luong = songaycongtrongthang*160000*hesoluong+phucap+thuong;
	printf("\nLuong thang nay : %.0f VND",Luong);
	
	return 0 ;

}

