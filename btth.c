#include<stdio.h>
int main(){
	int array[100];
    int n;
	int choice;
	int sum;
	int value;
	int temp;
	int min, max,hieu;
	do{
	printf("\n--- quan ly danh sach so nguyen---\n");
	printf("1. Nhap so phan tu va gia tri cho mang\n");
	printf("2. Hien thi mang\n");
	printf("3. Tinh tong phan tu trong mang\n");
	printf("4. Them phan tu vao vi tri bat ki-Nhap vi tri muon them\n");
	printf("5. Xoa phan tu o vi tri bat ki-Nhap vi tri muon xoa\n");
	printf("6. Cap nhat gia vi tri bat ki-Nhap vi tri muon cap nhat\n");
	printf("7. Tim kiem phan tu trong mang\n");
	printf("8. Sap xep mang\n");
	printf("9. Tinh hieu so lon nhat nho nhat trong mang\n");
	printf("10. Thoat chuong trinh\n");

	printf("Nhap mot so nguyen : ");
	scanf("%d", &choice);
	if(choice < 0 && choice > 11){
		printf("khong co trong menu\n");
		continue;
	}
			switch(choice){
				case 1: 
    	        	printf("Nhap mot phan tu cua mang: ");
    	        	scanf("%d", &n);
    	        	for(int i = 0; i < n; i++){
    	        		printf("Nhap gia tri arr[%d]: ", i);
    	        		scanf("%d", &array[i]);
				}
				break;
				
				case 2: 
					printf("Hien thi mang: ");
				 	for(int i = 0; i < n; i++){
				 		printf("%d \t", array[i]);
					 }
				break;
				
				case 3:
					for(int i = 0; i < n; i++){
						sum += array[i];
					}
					printf("Tong cac phan tu trong mang: %d", sum);
				break;   
				

	
	
	} while(choice != 10);

	return 0;
}

