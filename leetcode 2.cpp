#include<stdio.h>
#include<stdlib.h>
int* shuffle(int* nums, int length, int n){
	int* array=(int*)malloc(length*sizeof(int));
    if (array==NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    for(int i=0; i<length; i++){
    	array[2*i]=nums[i]; 
        array[2*i+1]=nums[n+i];
	}
	return array;
}
int main(){
	int length,n;
	printf("Enter the length of array: ");
	scanf("%d",&length);
	printf("Enter the value of n ");
	scanf("%d",&n);
	int* nums = (int*)malloc(length * sizeof(int));
    if (nums==NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("\nNOW,Enter the array ");
    for(int i=0;i<length;i++){
    	scanf("%d",&nums[i]);
	}
	int * myarray=shuffle(nums,length,n);
	printf("\nTHE OUTPUT IS-->");
    for(int i=0;i<length;i++){
    	printf("%d ",myarray[i]);
	}
	free(myarray);
	free(nums);
	return 0;
}

