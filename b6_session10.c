#include<stdio.h>

int main(){
	int n,x,array[100];
	int flag = 0;
	printf("moi ban nhap so phan tu: ");
	scanf("%d",&n);
	for(int i = 0; i < n; i++){
			printf("array[%d] = ",i);
			scanf("%d",&array[i]);
	}
	for(int j = 0; j < n - 1;j++){
		for(int i = 0 ; i < n - 1 - j;i++){
			if(array[i]>array[i+1]){
				flag = 1;
				int temp = array[i];
				array[i] = array[i+1];
				array[i+1] = temp;
			}
		}
	}
	if(flag == 0){
		return;
	}else{
		printf("Cac so trong mang tu nho den lon la: ");
		for(int j = 0 ; j < n;j++){
			printf("%d ",array[j]);
	}
	}
	return 0;
}

