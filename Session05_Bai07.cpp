#include<stdio.h>
#include<math.h>

int main(){
	char c;
	printf("Hay nhap vao day 1 ki tu: ");
	scanf("%c",&c);
	
	if('a'<=c && c<='z')
	printf("Chu hoa tuong ung cua ki tu nay la : %c",c-32);
	else if ( 'A'<=c && c>= 'Z')
	printf("Chu cai thuong tuong ung cua ki tu nay la : %c",c+32);
	else 
	printf("Khong phai chu cai");
}

