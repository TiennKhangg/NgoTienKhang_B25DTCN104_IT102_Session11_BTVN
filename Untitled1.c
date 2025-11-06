#include<stdio.h>
int main (){
	int choice;
	int n, i, x;
	int a[100];
	int result;
	int flag = 0;
	int sum = 0;
	int index_add;
	int value_add;
	int index_delete;
	int value_delete;
	int index_change;
	int value_change;
	int temp;
	do{
		printf("\n-----------Menu Quan Ly Danh Sach So Lieu-----------\n");
		printf("1. Nhap so phan tu va gia tri cho mang\n");
		printf("2. Hien thi mang\n");
		printf("3. Tinh tong cac phan tu trong mang\n");
		printf("4. Them phan tu vao vi tri bat ky - Nhap vi tri muon them\n");
		printf("5. Xoa cac phan tu o vi tri bat ky - Nhap vi tri muon xoa\n");
		printf("6. Cap nhat gia tri tai vi tri bat ky - Nhap vi tri muon cap nhat\n");
		printf("7. Tim kiem cac phan tu trong mang\n");
		printf("8. Sap xep cac phan tu trong mang\n");
		printf("\nMoi ban nhap lenh : ");
		scanf ("%d",&choice);
	
		if(choice >= 2 && choice <= 10 && !result){
			printf ("Vui long nhap gia tri truoc !");
			continue ;
		} switch(choice){
			case 1:{
				printf("Nhap so phan tu: ");
				scanf ("%d",&n);
				for (i = 0; i < n; i++){
					printf("Nhap gia tri a[%d] = ",i);
					scanf ("%d",&a[i]);
				}
				result = 1;
				break;
			}
			case 2:{
				printf("\nGia tri mang la: ");
				for ( i = 0; i < n; i++){
					printf("%d, ",a[i]);
				}
				break;
			}
			case 3:{
				for(i = 0; i < n; i++){
					sum += a[i];
				}
				printf("Tong cac phan tu da nhap la: %d",sum);
				break;
			}
			case 4:{
				printf("Gia tri muon them la: ");
				scanf ("%d", &value_add);
				printf("Vi tri muon them la: ");
				scanf ("%d", &index_add);
				
				for ( i = n; i > index_add; i--){
					a[i] = a[i - 1];
				}
				a[index_add] = value_add;
				n++;
				printf("Mang sau them: ");
				for ( i = 0; i < n; i++){
					printf("%d, ",a[i]);
				}
				break;
			}	
			case 5:{
				printf("Vi tri muon xoa la: ");
				scanf ("%d",&index_delete);
				
				for ( i = index_delete; i < n; i++){
					a[i] = a[i + 1];
				}
				n--;
				break;
			}
			case 6:{
				printf("Vi tri muon thay the la: ");
				scanf ("%d",&index_change);
				printf("Gia tri muon thay the la: ");
				scanf ("%d",&value_change);
				a[index_change] = value_change;
				
				break;
			}
			case 7:{
				printf("Gia tri can tim la: ");
				scanf ("%d",&x);
				for ( i = 0; i < n; i++){
					if( x == a[i]){
						printf("Da tim thay %d tai vi tri %d",x,i);
						flag = 1;
					}
				}
				if ( flag == 0){
					printf("Khong tim thay!!!");
				}
				break;
			}
			case 8:{
				for ( i = 0; i < n; i++){
					if ( a[i] > a[i + 1]){
						temp  = a[i];
						a[i] = a[i + 1];
						a[i + 1] = temp;
					}
				}
				break;
			}
		}
	} while ( choice != 10);
	return 0;
}
