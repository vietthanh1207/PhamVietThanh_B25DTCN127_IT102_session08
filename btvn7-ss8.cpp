#include <stdio.h>
int main(){
	int n;
	int arr[n];
	
		printf ("nhap vao so phan tu trong mang arr[] :");
	scanf("%d",&n);
	printf ("\nnhap vao cac gia tri cua mang (la so le) ");
	
	for(int i=0; i<n; i++){
		printf ("\ngia tri %d :",i+1);
		scanf("%d",&arr[i]);		
	}
	printf ("cac gia tri cua mang arr[%d] :",n);
	
	for (int i=0; i<n; i++){ 
		if(arr[i]%2!=0){
				printf ("%d",arr[i]);
			}else{
				printf("loi: vui long nhap gia tri cua mang la gia tri le");
				return 1;
		}
	}
	return 0;
}

