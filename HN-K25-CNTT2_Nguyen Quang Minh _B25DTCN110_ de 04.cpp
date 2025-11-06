#include <stdio.h>

#define MAX 100   

int main() {
    int arr[MAX];   
    int n = 0;      
    int choice;     

    do {
       
        printf("\n=============================MENU======================================\n");
        printf("1. Nhap so phan tu va gia tri cho mang                                   \n");
        printf("2. In ra gia tri cac phan tu trong mang                                  \n");
        printf("3. In cac so lon hon gia tri trung binh cua cac phan tu co trong mang    \n");
        printf("4. In ra gia tri nho nhat cua cac phan tu trong mang                     \n");
        printf("5. Them moi phan tu vao dau mang                                         \n");
        printf("6. Xoa phan tu o vi tri cu the                                           \n");
        printf("7. Sap xep tang dan                                                      \n");
        printf("8. Tim kiem                                                              \n");
        printf("9. In ra cac phan tu xuat hien dung 2 lan trong mang                     \n");
        printf("10.In so lan xuat hien cua 1 phan tu                                     \n");
        printf("0. Thoat                                                                 \n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        
        switch (choice) {

        
        case 1:
        	
            printf("Nhap so phan tu: ");
            scanf("%d", &n);
            for (int i = 0; i < n; i++) {
                printf("Nhap arr[%d] = ", i);
                scanf("%d", &arr[i]);
            }
            break;

      
        case 2:
        	if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
        	
            printf("Mang: ");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
            break;

      
        case 3: {
        	 if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }

                float tong = 0;
                for (int i = 0; i < n; i++) {
                    tong += arr[i];
                }
                float tb = tong / n;

                printf("Gia tri trung binh = %.2f\n", tb);
                printf("Cac so lon hon gia tri trung binh: ");
                int dem = 0;
                for (int i = 0; i < n; i++) {
                    if (arr[i] > tb) {
                        printf("%d ", arr[i]);
                        dem++;
                    }
                }
                if (dem == 0) {
                    printf("Khong co so nao lon hon gia tri trung binh.");
                }
                printf("\n");
        	
        

            
            break;
        }

        
        case 4: {
        	if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }

                int min = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] < min) {
                        min = arr[i];
                    }
                }
                printf("Gia tri nho nhat trong mang la: %d\n", min);
            
            break;
        }

        
        case 5: 
        if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		
		{
        	int pos, value;
            printf("Nhap vi tri muon them (0-%d): ", n);
            scanf("%d", &pos);
            printf("Nhap gia tri muon them: ");
            scanf("%d", &value);

          
            for (int i = n; i > pos; i--) arr[i] = arr[i - 1];
            arr[pos] = value;
            n++;
            printf("Da them thanh cong!\n");
            
            break;
        }

        
        case 6: 
		if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		{
            int pos;
            printf("Nhap vi tri muon xoa (0-%d): ", n - 1);
            scanf("%d", &pos);

            
            for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
            n--;
            printf("Da xoa thanh cong!\n");
            break;
        }

      
        case 7: 
		if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		{
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (arr[j] > arr[j + 1]) {
                        int temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;
                    }
                }
            }
            printf("Da sap xep tang dan!\n");
            break;
        }

        
        case 8: 
		if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		{
        	int x, found = 0;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            for (int i = 0; i < n; i++) {
                if (arr[i] == x) {
                    printf("Tim thay %d tai vi tri %d\n", x, i);
                    found = 1;
                }
            }
            if (!found) printf("Khong tim thay!\n");
            
            break;
        }

        
        case 9: {
        	 if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }

                int dem;
                int found = 0;
                printf("Cac phan tu xuat hien dung 2 lan: ");
                for (int i = 0; i < n; i++) {
                    dem = 0;

                   
                    for (int j = 0; j < n; j++) {
                        if (arr[i] == arr[j]) {
                            dem++;
                        }
                    }

                    
                    if (dem == 2) {
                        int daIn = 0;
                        for (int k = 0; k < i; k++) {
                            if (arr[k] == arr[i]) {
                                daIn = 1;
                                break;
                            }
                        }
                        if (!daIn) {
                            printf("%d ", arr[i]);
                            found = 1;
                        }
                    }
                }

                if (!found) {
                    printf("Khong co phan tu nao xuat hien dung 2 lan.");
                }
                printf("\n");
           
            break;
        }

       
        case 10: {
        if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }

                int x, count = 0;
                printf("Nhap gia tri can dem: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        count++;
                    }
                }

                printf("Phan tu %d xuat hien %d lan trong mang.\n", x, count);
            
            break;
        }

        
        case 0:
            printf("Thoat chuong trinh.\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

