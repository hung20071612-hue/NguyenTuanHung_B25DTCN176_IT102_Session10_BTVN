#include<stdio.h>

int main(){
	int n,x,array[100];
	int flag = -1;
	printf("moi ban nhap so phan tu: ");
	scanf("%d",&n);
	for(int i = 0; i < n; i++){
			printf("array[%d] = ",i);
			scanf("%d",&array[i]);
	}
	printf("\nnhap so can tim: ");
	scanf("%d",&x);
	int start = 0 , end = n - 1;
	while(start <= end){
		int mid = (start + end)/2;
		if(array[mid] == x){
			flag = mid;
			break;
		}else if(x > array[mid]){
			start = mid + 1;
		}else if(x < array[mid]){
			end = mid - 1;
		}
	}
	if(flag == -1 ){
			printf("Khong tim thay");
		}else {
			printf("Da tim thay %d tai vi tri %d trong mang ",x,flag);
		}
	return 0;
}

