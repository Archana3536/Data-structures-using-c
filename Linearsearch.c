#include<stdio.h>
#include<string.h>
int main(){
	int choice;
	printf("Choose data type for linear search:\n");
	printf("1.Integer\n");
	printf("2.Float\n");
	printf("3.Character\n");
	printf("4.String\n");
	printf("Enter your choice: ");
	scanf("%d",&choice);
	
	switch(choice){
		//Interger
		case 1:{
			int n,key,i,found=0;
			printf("Enter number of elements: ");
			scanf("%d",&n);
			 int arr[n];
			 printf("Enter %d integers:\n",n);
			 for(i=0;i<n;i++)
			   scanf("%d",arr[i]);
			   
			printf("Enter integer to search: ");
			scanf("%d",&key);
			
			for(i=0;i<n;i++)
			{
				if(arr[i]==key)
				{
					found=1;
					break;
				}
			}
		    if(found)
			  printf("Interger found at position %d\n",i+1);
			else
			  printf("Interger not found\n");
			break;
		}
		//Float
		case 2:{
	        int n,i,found=0;
			float key;
			printf("Enter number of elements: ");
			sacnf("%d",&n);
			
			float arr[n];
			printf("enter %d float values: \n",n);
			for(i=0;i<n;i++)
			  scanf("%f",&arr[i]);
			  
			printf("Enter float value to search: ");
			scanf("%f",&key);
			
			for(i=0;i<n;i++){
				if(arr[i]==key){
					found=1;
					
					break;
				}
			}
			if(found)
			  printf("Float value found at position %d\n",i+1);
			else
			  printf("Float value not found.\n");
			break;
		}
		break;
		
		//Character
		case 3:{
			int n,i,found=0;
			char arr[100],key;
			
			printf("enter number of characters: ");
			scanf("%d",&n);
			
			printf("Enter %d characters:\n",n);
			for(i=0;i<n;i++)
			  scanf(" %c",&arr[i]);
			  
			printf("Enter charcter to search: ");
			scanf(" %c", &key);
			for(i=0;i<n;i++){
				if(arr[i]==key){
					found=1;
					break;
				}
			}
			if(found)
			  printf("Character found at position %d\n",i+1);
			else
			  printf("Character not found.\n");
			break;
		}
		
		//String
		case 4:{
			int n,i,found=0;
			char arr[100][100],key[100];
			
			printf("Enter number of strings: ");
			scanf("%d",&n);
			
			printf("Enter %d strings:\n", n);
			for(i=0;i<n;i++)
			  scanf(" %s",&arr[i]);
			  
			printf("Enter string to search: ");
			scanf(" %s", &key);
			for(i=0;i<n;i++){
				if(strcmp(arr[i],key)==0) {
					found=1;
					break;
				}
			}
			if(found)
			  printf("String found at position %d\n",i+1);
			else
			  printf("String not found.\n");
			break;
	   }
		default:
			printf("Invalid choice!\n");
	}
	return 0;
		
}
