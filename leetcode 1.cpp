#include<stdio.h>
#include<stdlib.h>
int* runningSum(int* nums, int length) {
	int* array=(int*)malloc(length*sizeof(int));
    if (array==NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    array[0]=nums[0];
    for(int i=1;i<length;i++){
        array[i]=nums[i]+nums[i-1];
    }
    return array;
}
int main(){
	int length;
	printf("Enter the length of array: ");
	scanf("%d",&length);
	int* nums = (int*)malloc(length * sizeof(int));
    if (nums == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
	printf("Now give me an array ");
	for(int i=0; i<length;i++){
		scanf("%d",&nums[i]);
	}
	int* sum= runningSum(nums,length);
	printf("Now printing the sum: \n");
	for (int i=0; i<length ;i++){
		printf("%d ",sum[i]);
	}
	free(nums);
	free(sum);
	return 0;
}
