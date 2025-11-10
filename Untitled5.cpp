#include<stdio.h>


int Prime(int n){
	if(n<2) return 0;
	for(int i=2;i*i<=n;i++){
	
			if(n%i==0)
			return 0;
		}
		return 1;

}
int main (){
	int number;
	printf("moi ban nhap so luong mang :");
	scanf("%d",&number);
	int arr[number];
	for(int i=0;i<number;i++){
		printf("[%d]",i);
		scanf("%d",&arr[i]);
	}
	printf("cac so nt la :");
	for(int i =0;i<number;i++){
		if(Prime(arr[i])==1){
		printf("%d",arr[i]);
		}
	}
	
	return 0;
}
