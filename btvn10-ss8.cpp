#include <stdio.h>
int main(){
	int n;
	int arr[n];
	int flag = 0;
	
	printf ("nhap vao so phan tu trong mang arr[] :");
	scanf("%d",&n);
	printf ("\nnhap vao cac gia tri cua mang (la so le) ");
	
	for(int i=0; i<n; i++){
		printf ("\ngia tri %d :",i+1);
		scanf("%d",&arr[i]);		
	}
	printf ("cac so nguyen to cua mang arr[%d] :",n);
	for (int i=0; i<n; i++){
		for(int j=2; j<arr[i];j++){
			if (arr[i]%j==0){
				flag =1;
				break;			
			}
		}
		if (flag==0){
			printf("%d",arr[i]);
		}
	} 
	

	return 0;
}

