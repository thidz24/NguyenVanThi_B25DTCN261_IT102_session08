#include <stdio.h>

int main() {
	int Listnumber[1000],size;
	printf("Nhap so phan tu cua mang ban muon: ");
	scanf("%d", &size);
	for(int i = 0; i < size; i++){
		printf("Nhap Listnumber[%d]: ", i);
		scanf("%d", &Listnumber[i]); 
	}
		for(int i = 0; i < size; i++){
			printf("Listnumber[%d] = %d\n", i,Listnumber[i]); 
		}
	 return 0; 
} 
