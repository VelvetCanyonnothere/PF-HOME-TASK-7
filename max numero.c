#include<stdio.h>

int main(){
	int highest;
	int arr[10];
	int i = 0;
	
	for (i = 0; i <=10 ; i++){
		printf("Enter marks:");
		scanf("%d",& arr[i]);
		
	}
	highest = arr[0];
	for ( i =0; i<= 10; i++){
		if (arr[i]> highest){
			highest = arr[i];
		}
		
		
	}
	printf("The highest mark is %d \n", highest);
	
	return 0 ;
	
}
