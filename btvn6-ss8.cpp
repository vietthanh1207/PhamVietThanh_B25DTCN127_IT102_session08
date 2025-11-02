#include <stdio.h>
int main(){
int arr[5];
	
	printf (" nhap 5 gia tri cua mang arr[5]");
	for(int i=0; i<5; i++){
		printf("\ngia tri thu %d :",i+1);
		scanf("%d",&arr[i]);
	}
	printf("gia tri cua mang sau khi thay duoc thay doi \n");
	printf("\tarr[5] :");
	
	for(int i=0; i<5; i++){
		if(arr[i]%2!=0){
			printf("   %d",arr[i]+2);
		}else{
			printf ("   %d",arr[i]+3);
		}
	}

	return 0;
}

