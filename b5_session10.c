#include<stdio.h>

int main(){
	int n,i,x,array[100],count = 0;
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
			count++;
		}
	}
	if(flag == 1){
		printf("so %d co xuat hien \n",x);
		printf("so lan xuat hien la: %d\n",count);
	}else{
		printf("khong tim thay");
	}
	return 0;
}

