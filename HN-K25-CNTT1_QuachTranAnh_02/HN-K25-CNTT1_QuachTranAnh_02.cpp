#include<stdio.h>
#include<stdlib.h>
int main(){
	int i,j,k;
	int arr[100];
	int choice,select;
	int temp,pick;
	int max;
	int sum = 0,isExit = 0;
	int tens;
	do{
		printf("----------------MENU---------------\n");
		printf("1.Nhap so luong phan tu va gia tri\n");
		printf("2.In ra cac gia tri phan tu trong mang\n");
		printf("3.In ra cac so hoan hao\n");
		printf("4.Tim gia tri lon nhat\n");
		printf("5.Them mot phan tu dau mang\n");
		printf("6.Xoa phan tu tai vi tri cu the\n");
		printf("7.Xep mang theo thu tu giam dan\n");
		printf("8.Tim kiem mot phan tu\n");
		printf("9.In ra so chan so le\n");
		printf("10.Sap xep mang theo thu tu nguoc lai\n");
		printf("Lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu: ");
				scanf("%d",&j);
			for(i=0;i<j;i++){
				printf("arr[%d] = ",i);
				scanf("%d",&arr[i]);
			}
				break;
			case 2:
				printf("Cac phan gia tri phan tu trong mang la: \n");
				for(i=0;i<j;i++){
					printf("%d\t",arr[i]);
				}
				printf("\n");
				break;
			case 3:
				printf("Cac so hoan hao la: \n");
				for(i=0;i<j;i++){
					for(k=i+1;k<j;k++){
					if(arr[i]%k==0){
						tens = arr[i]%k;
						sum += tens;
					}
				}
				}
				if (sum = arr[i]){
					printf("%d\t",arr[i]);
				}
						printf("\n");
				break;	
			case 4:
			printf("So lon nhat la: \n");
				max = arr[100];
				for(i=0;i<j;i++){
					if (max<arr[i]){
						max = arr[i];
					}
				}
				printf("%d\n",max);
				break;
			case 5:
				printf("Nhap vao phan tu muon them: ");
				scanf("%d",&arr[0]);
				printf("Mang moi la: \n");
				for(i=0;i<j+1;i++){
					printf("%d\t",arr[i]);
				}
				break;
			case 6:
				printf("Nhap vao phan tu muon xoa: ");
				scanf("%d",&select);
				printf("Mang moi la: \n");
				for(i=0;i<j-1;i++){
					if(select == arr[i]){
						arr[i]=arr[i+1];
					}
					printf("%d\t",arr[i]);
				}
				break;
			case 7:
				printf("Thu tu giam dan: \n");
				for(i=0;i<j;i++){
					for(k=j;k>i;k--){
						if(arr[k]>arr[i]){
							temp = arr[k];
							arr[k] = arr[i];
							arr[i]=temp;
						}
					}
					printf("%d\t",arr[i]);
				}
				printf("\n");
				break;
			case 8:
				printf("Nhap phan tu can tim: ");
				scanf("%d",&pick);
				for(i=0;i<j;i++){
					for(k=i+1;k<j;k++){
					if(pick==arr[i]){
						isExit = 1;
						printf("Phan tu %d duoc tim thay tai arr[%d]",pick,i);
						break;
					}
				}
				}
				if(!isExit){
					printf("So khong ton tai");
				}
				break;
			case 9:
				printf("Cac so chan so le lan luot la: \t");
				for(i=0;i<j;i++){
					if(arr[i]%2==0){
					printf("%d\t",arr[i]);
					}
				}
				for(i=0;i<j;i++){
					if(arr[i]%2!=0){
					printf(" %d\t",arr[i]);
				}
			}
					printf("\n");
				break;
			case 10:
				printf("Sap xep mang theo thu tu nguoc lai:\n");
				for(i=0;i<j-1;i++){
					for(k=0;k<j-i-1;k++){
						if(arr[k]>arr[k+1]){
							temp = arr[k];
							arr[k]=arr[k+1];
							arr[k+1]=temp;
						}
						printf("%d\t",arr[i]);
					}
				}
				break;
			default:
				printf("Cam on da su dung");
				exit(0);
				break;
	}
	}while(1);
}
