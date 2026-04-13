#include <stdio.h>
void sort(int a[],int n){
	int i,j,temp;
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if( a[j] > a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				
			}
		}
	}
}

//Function for binary search
int binarySearch(int a[],int n, int key){
	int low=0,high=n-1,mid;
	while(low<=high){
		mid=(low+high)/2;
		
		if(a[mid]==key)
		  return mid;
		else if(a[mid]<key)
		  low = mid+1;
		else
		  high=mid - 1;
	}
	return -1;
}

int main(){
	int n,i,key,result;
	int a[100];
	
	printf("Enter number of elements:");
	scanf("%d", &n);
	
	printf("Enter %d elements(unsorted):\n",n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	
	//Sort the array
	sort(a,n);
	printf("Sorted array:\n");
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
	printf("\nEnter element to search: ");
	scanf("%d",&key);
	result=binarySearch(a,n,key);
	if(result!= -1){
		printf("Elements found at index %d(0-based index)\n",result);
	}
	else{
		printf("element not found\n");
	}
	return 0;
}
