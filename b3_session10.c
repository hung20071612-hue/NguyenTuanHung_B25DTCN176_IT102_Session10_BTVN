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
	printf("nhap so ban muon tim: ");
	scanf("%d",&x);
	for(int i = 0; i < n; i++){
		if(array[i] == x){
			flag = 1;
		printf("so %d can tim tai vi tri array[%d]",x,i);
		}
	}
	if(flag == 0){
		printf("khong tim thay");
	}
	return 0;
}

