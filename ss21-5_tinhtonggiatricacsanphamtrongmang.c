#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct Product {
	char name[50];
	float price;
	int quantity;	
};	
int main(){
	struct Product products[5];
	
	for(int i=0; i<5; i++) {
		printf("\nThong tin san pham thu %d", i+1);
		
		printf("\nTen san pham: ");
		fflush(stdin);
		fgets(products[i].name,sizeof(products[i].name),stdin);
		
		
		printf("Gia san pham: ");
		scanf("%f", &products[i].price);
		getchar();
		
		printf("So luong: ");
		scanf("%d", &products[i].quantity);
	}	 
	
	printf("\nCac sam pham");
	for(int i=0; i<5; i++) {
		printf("\nTen sam pham %d: %s", i+1, products[i].name);
		printf("\nGia sam pham %d: %.2f", i+1, products[i].price);
		printf("\nSo luong sp thu %d: %d", i+1, products[i].quantity);
	}	
	
	float total=0;
	for(int i=0; i<5; i++) {
		total+=products[i].price*products[i].quantity;
	}	
	printf("\nTong gia tri cua tat ca san pham: %.2f", total);
	return 0;
}

