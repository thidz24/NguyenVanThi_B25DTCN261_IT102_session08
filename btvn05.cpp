#include <stdio.h> 

int main() {
	int listnumber[5] = {1,2,3,4,5},min = listnumber[0],max = listnumber[0]; 
	for (int i = 0; i<5;i++){
		if(listnumber[i]>max) {
			max = listnumber[i]; 
		} 
		if(listnumber[i]<min){
			max = listnumber[i]; 
		} 
	} 
	printf("so lon nhat la: %d ",max);
	printf("so be nhat la: %d",min); 
	return 0; 
} 
