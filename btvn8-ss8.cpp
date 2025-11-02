#include <stdio.h>
int main(){
	int a,b;

	printf("nhap so hang :");
	scanf("%d",&a);
	printf ("\nnhap so cot :");
	scanf("%d",&b);

	int arr [a][b];	
	
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			printf("gia tri thu arr[%d][%d] :",i,j);
			scanf("%d",&arr[i][j]);
			}
		}
	printf("mang sau khi nhap la :\n");	
	
	for(int f=0; f<a ;f++){
		for(int k=0;k<b;k++){
			
				printf("  %d",arr[f][k]);
		}
		printf("\n");
	}
	printf("cac phan tu cua mang tren duong bien la:\n");	
	
	for(int f=0; f<a ;f++){
		for(int k=0;k<b;k++){
			if(f==1 && k==1 && f== a-1 && k==b-1){
				printf("  ",arr[f][k]);
			}else{
				printf("  %d",arr[f][k]);	
			}
		}
		printf("\n");
	}

	return 0;
}

