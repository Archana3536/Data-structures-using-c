#include<stdio.h>
#include<stdlib.h>
int main(){
	int a[100],i,j,key,n;
	printf("Enter the number of elements:");
	scanf("%d",&n);
	printf("Enter elements: \n");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]) ;
	for(i=0;i<n;i++) {
		key=a[i];
		j=i-1;
		while(j>=0 && a[j]>key){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("\nsorted array:\n");
	for(i=0;i<n;i++) 
	printf("%d  ",a[i]);
	return 0;
	}