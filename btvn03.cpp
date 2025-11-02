#include <stdio.h>

int main() {
	int Numberlist [5] = {1,2,3,4,5};
	int flag = 0;
	for(int i = 0; i < 5; i++) {
		if(Numberlist[i] % 2 == 0) {
			printf("%d\n", i);
			flag = 1; 
		} 
	}  if (flag == 0) {
		printf("mang khong chua so chan"); 
	} 
	return 0; 
} 
