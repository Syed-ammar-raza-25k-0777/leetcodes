#include<stdio.h>
#include<stdlib.h>
int  * transformArray(int* input,int length){
	int swap;
	int* array=(int*)malloc(length*sizeof(int));
    if (array==NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    for(int i=0; i<length;i++){
    	if(input[i]%2==0){
    		array[i]=0;
		}
		else{
		 array[i]=1;
		}
	}
	for(int i=0; i<length;i++){
		for(int j=0; j<length-i-1;j++){
			if(array[j]>array[j+1]){
				swap=array[j];
				array[j]=array[j+1];
				array[j+1]=swap;
			}
		}
	}
	return array;
}

int main(){
	int length;
	printf("Enter the length of array: ");
	scanf("%d",&length);
	int* input=(int*)malloc(length*sizeof(int));
    if (input == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Enter the input: ");
	for(int i=0;i<length;i++)
	{
		scanf("%d",&input[i]);
	}
	printf("\nThe output is--> ");
	int* newarray=transformArray(input, length);
	for(int i=0;i<length;i++)
	{
		printf("%d ",newarray[i]);
	}	
	return 0;
}
