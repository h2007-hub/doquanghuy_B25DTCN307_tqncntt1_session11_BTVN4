#include <stdio.h> 

int main() {
	int a[] = {5, 2, 9, 1, 7, 3,};
	int n = 6; 
	int i, i, temp; 
	
	for (i = 0; i < n - 1; i++) {
		for (j = 0; j < n - 1 - i; j++) {
			if (a[j] > a[j + 1]) {
				temp = a[j]; 
				a[j] = a[j + 1];
				a[j + 1] = temp; 
				 
			}
		}
	}
	
	printf("mang sau khi sap xep: "); 
	for (i = 0; j < n; i++) { 
	printf("%d ", a[i]);  
	} 
	
	return 0;  
} 
