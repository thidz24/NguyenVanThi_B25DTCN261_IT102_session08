#include <stdio.h>

int main() {
	int listnumber[100],size;
	printf("nhap vao so phan tu cua mang: ");
	scanf("%d", &size);
	for(int i=0;i<size;i++){
	
		do{ 
		printf("nhap phan tu vao mang: ", i);
		scanf("%d", &listnumber[i]);
		if(listnumber[i]%2==0){
			printf("vui long nhap so le!\n "); 
		}  
	}while(listnumber[i]%2==0);
}
	printf("cac phan tu vua nhap cua mang la: ");
	for (int i=0;i<size;i++) {
		printf("%d", listnumber[i]); 
	}  
	return 0; 
} 
