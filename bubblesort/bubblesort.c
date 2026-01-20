#include <stdlib.h>
#include <stdio.h>
#include <string.h>

void printArray(int arrayLength,int array[]){
	for(int i = 0; i < arrayLength; i++){
		printf("%d\n",array[i]);
	}
}
void bubblesort(int arrayLength,int array[]){
	for (int i = 0; i < arrayLength; i++){
		for (int j = 0; j < arrayLength; j++){
			if(array[i] < array[j]){
				int temp = array[i];
				array[i] = array[j];
				array[j] = temp;
			}
		}
	}
}
int main(){
	int arrayLength = 0;
	int newNumber;
	int array[1000];
	printf("Provide numbers, provide exit to exit\n");
	while(1){
		char newNumberString[1000];
		printf("Provide %d. number: ",arrayLength+1);
		scanf("%s",newNumberString);
		if(strcmp(newNumberString,"exit")==0){
			break;
		}
		newNumber = atoi(newNumberString);
		array[arrayLength]=newNumber;
		arrayLength+=1;
	}
	bubblesort(arrayLength,array);	
	printArray(arrayLength,array);
	return 0;
}
