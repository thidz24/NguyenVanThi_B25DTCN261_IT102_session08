#include <stdio.h>

int main() {
	int listnumber[5]={1,2,3,4,5};
	for (int i=0;i <5;i++){
		if(listnumber[i] % 2 == 0){
			listnumber[i] += 3; 
		} else{
			listnumber[i]+=2; 
		} 
	} 
	printf("mang sau khi thay doi: ");
	for (int i=0;i<5;i++){
		printf("%d", listnumber[i]); 
	} 
	return 0; 
} 
