#include<stdio.h>

int main(){
	int n, temp, rev = 0, digit;
	printf("nhap so tu nhien: ");
	scanf("%d", &n);
	
	temp = n;
	
	while (temp > 0){
		digit = temp % 10;
	    rev = rev * 10 + digit;
	    temp /= 10;
	}
	
	if(n == rev){
		printf("la so doi xung \n", n);
	}
	else {
		printf("khong la so doi xung \n", n);
	}
}
