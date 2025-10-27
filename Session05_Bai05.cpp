#include<stdio.h>
#include<math.h>

int main(){
	int tuoi;
	printf("Hay nhap tuoi cua hanh khach: ");
	scanf("%d",&tuoi);
	
	int giave;
	int giavecoban;
	giavecoban = 20000;
	
	if (tuoi <0|| tuoi>120)
		printf("Tuoi khong hop le");
	else {
	
		if(tuoi<6)
		giave = 0;
		else if(6<=tuoi && tuoi<=18)
		giave = (giavecoban * 50)/100;
		else if(19<=tuoi && tuoi<=60)
		giave = (giavecoban * 100)/100;
		else 
		giave = (giavecoban * 70)/100;
		
		
		printf("So tien ve : %d VND",giave);
}
	return 0;
}

