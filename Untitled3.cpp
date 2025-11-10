#include<stdio.h>

void factorial(int n){
	int giaiThua=1;
	for(int i =1;i<=n;i++){
		giaiThua *= i;
	}
	printf("%d",giaiThua);
}

int main (){
	int n=5;
	factorial(n);
	
	
	
	return 0;
}
