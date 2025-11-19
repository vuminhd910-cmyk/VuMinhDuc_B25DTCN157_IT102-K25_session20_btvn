#include <stdio.h>
 

#include <stdio.h>
#include <stdlib.h> 
#include <string.h>   

 
typedef struct {
    int id;
    char name[50];
    float price;
} Dish;

 
#define MAX_DISHES 100
Dish menu[MAX_DISHES];
int dishCount = 0;  

 

void khoiTaoDuLieu() {
    Dish d1 = {101, "Pho Bo", 50000.0};
    Dish d2 = {102, "Bun Cha", 45000.0};
    Dish d3 = {103, "Banh Mi", 25000.0};
    Dish d4 = {104, "Com Ga", 60000.0};
    Dish d5 = {105, "Mien Luon", 55000.0};

    menu[0] = d1;
    menu[1] = d2;
    menu[2] = d3;
    menu[3] = d4;
    menu[4] = d5;

    dishCount = 5;
    printf("--- Da khoi tao 5 mon an co san. ---\n");
}

void inMenuTongQuan() {
    printf("\n--- MENU MON AN Hien Tai (%d/%d) ---\n", dishCount, MAX_DISHES);
    if (dishCount == 0) {
        printf("Menu trong.\n");
        return;
    }
    printf("%-5s | %-30s | %-10s\n", "ID", "Ten Mon An", "Gia (VND)");
    printf("----------------------------------------------------------------\n");
    for (int i = 0; i < dishCount; i++) {
        printf("%-5d | %-30s | %-10.2f\n",
               menu[i].id,
               menu[i].name,
               menu[i].price);
    }
    printf("----------------------------------------------------------------\n");
}

 
void inChiTietPhanTu() {
    printf("\n--- CHI TIET GIA TRI CAC PHAN TU ---\n");
    if (dishCount == 0) {
        printf("Menu trong.\n");
        return;
    }
    for (int i = 0; i < dishCount; i++) {
        printf("%d. Mon an (Vi tri index %d):\n", i + 1, i);
        printf("  1. id: %d\n", menu[i].id);
        printf("  2. name: %s\n", menu[i].name);
        printf("  3. price: %.2f\n", menu[i].price);
    }
}

 
void nhapThongTinDish(Dish *d) {
    printf("  Nhap ID: ");
    scanf("%d", &d->id);
    printf("  Nhap GIA (VND): ");
    scanf("%f", &d->price);
    
     
    while (getchar() != '\n'); 

    printf("  Nhap TEN mon an: ");
    fgets(d->name, sizeof(d->name), stdin);
    d->name[strcspn(d->name, "\n")] = 0;  
}


void themPhanTu() {
    if (dishCount >= MAX_DISHES) {
        printf("\n--- LOI: Danh sach mon an da day (%d/%d). ---\n", MAX_DISHES, MAX_DISHES);
        return;
    }

    int viTriChen;
    printf("\n--- THEM MON AN VAO VI TRI CHI DINH ---\n");
    printf("Nhap vi tri muon chen (tu 1 den %d): ", dishCount + 1);
    if (scanf("%d", &viTriChen) != 1) return;
    int indexChen = viTriChen - 1;  

    if (indexChen < 0 || indexChen > dishCount) {
        printf("--- LOI: Vi tri chen khong hop le (Nhap tu 1 den %d). ---\n", dishCount + 1);
        return;
    }
    
     
    for (int i = dishCount; i > indexChen; i--) {
        menu[i] = menu[i - 1];
    }

    Dish newDish;
    printf("\nNhap thong tin mon an moi:\n");
    nhapThongTinDish(&newDish);

    menu[indexChen] = newDish;
    dishCount++;

    printf("--- Them mon an '%s' vao vi tri %d THANH CONG! ---\n", newDish.name, viTriChen);
}

 
void suaPhanTu() {
    int viTriSua;
    printf("\n--- SUA MON AN O VI TRI CHI DINH ---\n");
    printf("Nhap vi tri mon an muon sua (tu 1 den %d): ", dishCount);
    if (scanf("%d", &viTriSua) != 1) return;

    int indexSua = viTriSua - 1;  

    if (indexSua < 0 || indexSua >= dishCount) {
        printf("--- LOI: Vi tri sua khong hop le. ---\n");
        return;
    }
    
    printf("\n--- Dang sua mon: ID %d, Ten: %s, Gia: %.2f ---\n", 
           menu[indexSua].id, menu[indexSua].name, menu[indexSua].price);

    Dish editedDish;
    printf("Nhap thong tin moi cho mon an:\n");
    nhapThongTinDish(&editedDish);
    
    menu[indexSua] = editedDish;
    printf("--- Sua mon an tai vi tri %d THANH CONG! ---\n", viTriSua);
}

/ 
void xoaPhanTu() {
    int viTriXoa;
    printf("\n--- XOA MON AN O VI TRI CHI DINH ---\n");
    printf("Nhap vi tri mon an muon xoa (tu 1 den %d): ", dishCount);
    if (scanf("%d", &viTriXoa) != 1) return;

    int indexXoa = viTriXoa - 1;  d

    if (indexXoa < 0 || indexXoa >= dishCount) {
        printf("--- LOI: Vi tri xoa khong hop le. ---\n");
        return;
    }
    
    printf("Xac nhan xoa mon: ID %d, Ten: %s, Gia: %.2f\n", 
           menu[indexXoa].id, menu[indexXoa].name, menu[indexXoa].price);

      
    for (int i = indexXoa; i < dishCount - 1; i++) {
        menu[i] = menu[i + 1];
    }

    dishCount--;
    printf("--- Xoa mon an tai vi tri %d THANH CONG! (Tong so con lai: %d) ---\n", viTriXoa, dishCount);
}
 
int compareGiamDan(const void *a, const void *b) {
    Dish *dishA = (Dish *)a;
    Dish *dishB = (Dish *)b;
    if (dishA->price < dishB->price) return 1;
    if (dishA->price > dishB->price) return -1;
    return 0;
}

 )
int compareTangDan(const void *a, const void *b) {
    Dish *dishA = (Dish *)a;
    Dish *dishB = (Dish *)b;
    if (dishA->price > dishB->price) return 1;
    if (dishA->price < dishB->price) return -1;
    return 0;
}

void sapXepMenu() {
    char choice;
    printf("\n--- MENU SAP XEP ---\n");
    printf("a. Giam dan theo price\n");
    printf("b. Tang dan theo price\n");
    printf("Nhap lua chon (a/b): ");
    
    while (getchar() != '\n');  
    if (scanf(" %c", &choice) != 1) return;

    if (dishCount == 0) {
        printf("--- LOI: Menu trong, khong the sap xep. ---\n");
        return;
    }

    if (choice == 'a' || choice == 'A') {
        qsort(menu, dishCount, sizeof(Dish), compareGiamDan);
        printf("--- Sap xep Giam dan theo Price THANH CONG! ---\n");
    } else if (choice == 'b' || choice == 'B') {
        qsort(menu, dishCount, sizeof(Dish), compareTangDan);
        printf("--- Sap xep Tang dan theo Price THANH CONG! ---\n");
    } else {
        printf("--- LOI: Lua chon khong hop le. ---\n");
    }
}
 
void timKiemTuyenTinh() {
    char tenTimKiem[50];
    printf("\n--- TIM KIEM TUYEN TINH THEO TEN ---\n");
    while (getchar() != '\n');  
    printf("Nhap ten mon an muon tim: ");
    fgets(tenTimKiem, sizeof(tenTimKiem), stdin);
    tenTimKiem[strcspn(tenTimKiem, "\n")] = 0;   

    int timThay = 0;
    
    printf("\n--- Ket qua Tim kiem Tuyen tinh:\n");
    for (int i = 0; i < dishCount; i++) {
         
        if (strstr(menu[i].name, tenTimKiem) != NULL) { 
            printf("Tim thay tai vi tri %d: ID %d, Ten: %s, Gia: %.2f\n", 
                   i + 1, menu[i].id, menu[i].name, menu[i].price);
            timThay = 1;
        }
    }

    if (!timThay) {
        printf("Khong tim thay mon an co ten chua '%s'.\n", tenTimKiem);
    }
}

 
int compareName(const void *a, const void *b) {
    Dish *dishA = (Dish *)a;
    Dish *dishB = (Dish *)b;
    return strcmp(dishA->name, dishB->name);
}

 
void timKiemNhiPhan() {
    char tenTimKiem[50];
    printf("\n--- TIM KIEM NHI PHAN THEO TEN ---\n");
    printf("LUU Y: Tim kiem nhi phan yeu cau mang phai duoc sap xep theo ten truoc.\n");
    
    while (getchar() != '\n');  
    printf("Nhap ten mon an toan ven muon tim: ");
    fgets(tenTimKiem, sizeof(tenTimKiem), stdin);
    tenTimKiem[strcspn(tenTimKiem, "\n")] = 0; 
    
     
    qsort(menu, dishCount, sizeof(Dish), compareName);
    printf("-> Da tu dong sap xep menu theo Ten de thuc hien tim kiem nhi phan.\n");

     
    Dish key;
    strcpy(key.name, tenTimKiem);
    
     

[Image of binary search algorithm flow chart]

    Dish *foundDish = (Dish *)bsearch(&key, menu, dishCount, sizeof(Dish), compareName);

    if (foundDish != NULL) {
        printf("\n--- Ket qua Tim kiem Nhi phan (Tim kiem chinh xac):\n");
        printf("Tim thay: ID %d, Ten: %s, Gia: %.2f\n", 
               foundDish->id, foundDish->name, foundDish->price);
    } else {
        printf("Khong tim thay mon an chinh xac co ten '%s'.\n", tenTimKiem);
    }
}

 

void hienThiMenuChinh() {
    printf("\n\n=============== MENU QUAN LY MON AN ===============\n");
    printf("1. In ra gia tri chi tiet cac phan tu (1. member: value)\n");
    printf("2. Them mot phan tu vao vi tri chi dinh\n");
    printf("3. Sua mot phan tu o vi tri chi dinh\n");
    printf("4. Xoa mot phan tu o vi tri chi dinh\n");
    printf("5. Sap xep cac phan tu (a. Giam dan/b. Tang dan theo price)\n");
    printf("6. Tim kiem phan tu theo name nhap vao (a. Tuyen tinh/b. Nhi phan)\n");
    printf("7. Thoat\n");
    printf("===================================================\n");
    printf("Nhap lua chon cua ban: ");
}

int main() {
    khoiTaoDuLieu();
    int choice;

    do {
        inMenuTongQuan();
        hienThiMenuChinh();
        
         
        if (scanf("%d", &choice) != 1) {
            printf("--- LOI: Lua chon khong hop le. Vui long nhap so nguyen. ---\n");
            while (getchar() != '\n'); 
            choice = 0; 
            continue;
        }

        switch (choice) {
            case 1:
                inChiTietPhanTu();
                break;
            case 2:
                themPhanTu();
                break;
            case 3:
                suaPhanTu();
                break;
            case 4:
                xoaPhanTu();
                break;
            case 5:
                sapXepMenu();
                break;
            case 6: {
                char c;
                printf("\n--- MENU TIM KIEM ---\n");
                printf("a. Tim kiem tuyen tinh theo ten (Linear Search)\n");
                printf("b. Tim kiem nhi phan theo ten (Binary Search)\n");
                printf("Nhap lua chon (a/b): ");
                
                while (getchar() != '\n'); 
                if (scanf(" %c", &c) != 1) break;

                if (c == 'a' || c == 'A') {
                    timKiemTuyenTinh();
                } else if (c == 'b' || c == 'B') {
                    timKiemNhiPhan(); 
                } else {
                    printf("--- LOI: Lua chon khong hop le. ---\n");
                }
                break;
            }
            case 7:
                printf("\n--- Chuong trinh ket thuc. Tam biet! ---\n");
                break;
            default:
                printf("--- LOI: Lua chon khong ton tai. Vui long chon lai. ---\n");
        }
    } while (choice != 7);

    return 0;
}
