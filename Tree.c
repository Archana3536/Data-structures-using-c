#include<stdio.h>
#include<stdlib.h>
struct node {
 struct node *left;
 int data;
 struct node *right;
};
struct node *root=NULL;
void insert(struct node *root1,int value);
void search(struct node *root2,int key);
void inorder(struct node *root3);
struct node * deleteNode(struct node *root4,int value);
struct node *createNode(int value){
  struct node *newNode=(struct node *)malloc(sizeof(struct node));
  newNode->data=value;
  newNode->left=NULL;
  newNode->right=NULL;
   return newNode;
}
int main()
{
 int choice,data,key,value;
 while(1)
 {
 printf("\n 1.for insertion\n 2.for searching\n 3.Inorder Traversal\n 4.Delete\n 5.exit\n");
 printf("Enter your choice\n");
 scanf("%d",&choice);
 switch(choice)
  {
    case 1:
       printf("enter node data\n");
       scanf("%d",&data);
       insert(root,data);
       break;
    case 2:
      printf("Enter the key value u want to search");
      scanf("%d",&key);
      search(root,key);
      break;
    case 3:
      inorder(root);
      break;
    case 4:
      printf("enter value to delete \n");
      scanf("%d", &value);
      deleteNode(root,value);
      break;
    case 5:
      return 0;
  }
 }
}
void insert(struct node *root1,int value)
{
 if(root1==NULL)
 {
  root=createNode(value);
  return;
 }
 if(root1->data >value)
 {
  if(root1->left ==NULL) 
 {
	root1->left=createNode(value);
 }
 else
 {
   insert(root1->left,value);
 }
 }
 else
 {
   if(root1->right==NULL)
 {
   root1->right=createNode(value);
 }
 else
 {
   insert(root1->right,value);
 }
 }
}
void search(struct node *root2,int key)
{
if(root2==NULL)
 {
 exit(0);
 }
 if(root2->data==key)
 {
  printf("Element found\n");
  return;
 }
 if(root2->data > key)
 {
  search(root2->left,key);
 }
 else
 {
  search(root2->right,key);
 }
}
void inorder(struct node *root3)
{
 if(root3!=NULL)
 {
  inorder(root3->left);
  printf("%d,  ", root3->data);
  inorder(root3->right);
 }
}
struct node *findMin(struct node *root4)
{
	while(root4->left!=NULL)
	{
		root4=root4->left;
		return root4;
	}
}
struct node *deleteNode(struct node *root4,int value){
	struct node *temp;
	if(root4 == NULL){
		return root4;
	}
	if(value<root4->data){
		root4->left=deleteNode(root4->left,value);
	}
	else if(value>root4->data){
		root4->right=deleteNode(root4->right,value);
	}
	else{
		if(root4->left==NULL && root4->right==NULL){
			free(root4);
			return NULL;
		}
		else if(root4->left==NULL){
			struct node *temp=root4->right;
			free(root4);
			return temp;
		}
		else{
			temp=findMin(root4 ->right);
			root4->data=temp->data;
			root4->right=deleteNode(root4->right,temp->data);
		}
	}
	return root4;
}


