#include <stdio.h>
int main(){
	int arr[5];
	int flag = 0;
	
	printf (" nhap 5 gia tri cua mang");
	for(int i=0; i<5; i++){
		printf("\ngia tri thu %d :",i+1);
		scanf("%d",&arr[i]);
	
	}	
	for(int i=0; i<5; i++){
			if(arr[i]%2==0){
			printf("\nso %d la so chan",arr[i]);
			flag=1;
			}else{
				flag=0;
			}
		}
	if(flag<1){
		printf("\nmang khong chua so chan");
	}
	

	return 0;
}

