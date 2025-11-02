#include <stdio.h>
#include<limits.h>
int main(){
	int n,arr[n];	
	
	printf ("nhap vao so phan tu trong mang arr[] :");
	scanf("%d",&n);
	printf ("\nnhap vao cac gia tri cua mang ");
	
	int min = INT_MAX;
	int max = INT_MIN;
	
	for(int i=0; i<n; i++){
		printf ("\ngia tri %d :",i+1);
		scanf("%d",&arr[i]);
		if(arr[i] > max){
			max = arr[i];
		}
		if(arr[i]<min){
			min = arr[i];
		}
	}
	printf ("\n%d la so lon nhat\n",max);
	printf ("%d la so nho nhat\n",min);
	

	return 0;
}

