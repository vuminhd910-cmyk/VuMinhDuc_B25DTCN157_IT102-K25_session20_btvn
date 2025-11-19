#include <stdio.h>
#include <string.h>

 
typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} SinhVien;

 
#define MAX_STUDENTS 50

 
SinhVien danhSachSinhVien[MAX_STUDENTS];

 
int soLuongHienTai = 0;

 
void khoiTaoDuLieu() {
    SinhVien sv1 = {101, "Nguyen Van A", 20, "0901234567"};
    SinhVien sv2 = {102, "Tran Thi B", 21, "0918765432"};
    SinhVien sv3 = {103, "Le Van C", 19, "0987654321"};
    SinhVien sv4 = {104, "Pham Thi D", 22, "0976543210"};
    SinhVien sv5 = {105, "Hoang Van E", 20, "0965432109"};

    danhSachSinhVien[0] = sv1;
    danhSachSinhVien[1] = sv2;
    danhSachSinhVien[2] = sv3;
    danhSachSinhVien[3] = sv4;
    danhSachSinhVien[4] = sv5;

    soLuongHienTai = 5;
    printf("--- Da khoi tao 5 sinh vien co san. ---\n");
}

 
void inDanhSachSinhVien() {
    printf("\n--- Danh Sach Sinh Vien Hien Tai (%d/%d) ---\n", soLuongHienTai, MAX_STUDENTS);
    if (soLuongHienTai == 0) {
        printf("Danh sach trong.\n");
        return;
    }
    printf("%-5s | %-30s | %-5s | %-15s\n", "ID", "Ten", "Tuoi", "So Dien Thoai");
    printf("----------------------------------------------------------------\n");
    for (int i = 0; i < soLuongHienTai; i++) {
        printf("%-5d | %-30s | %-5d | %-15s\n",
               danhSachSinhVien[i].id,
               danhSachSinhVien[i].name,
               danhSachSinhVien[i].age,
               danhSachSinhVien[i].phoneNumber);
    }
    printf("----------------------------------------------------------------\n");
}

 
void xoaSinhVienTheoId() {
    int idTimKiem;
    printf("\n--- Xoa Sinh Vien Theo ID ---\n");
    printf("Nhap ID sinh vien can xoa: ");
    
     
    if (scanf("%d", &idTimKiem) != 1) {
        printf("Loi nhap lieu. Vui long nhap so nguyen cho ID.\n");
        while (getchar() != '\n'); // Xóa buffer
        return;
    }

     
    int viTriXoa = -1;
    for (int i = 0; i < soLuongHienTai; i++) {
        if (danhSachSinhVien[i].id == idTimKiem) {
            viTriXoa = i;
            break;  
        }
    }

   
    if (viTriXoa == -1) {
         
        printf("--- KHONG TIM THAY sinh vien voi ID %d de xoa. ---\n", idTimKiem);
    } else {
         
        printf("Tim thay sinh vien ID %d, Ten: %s. Dang tien hanh xoa...\n", 
               danhSachSinhVien[viTriXoa].id, 
               danhSachSinhVien[viTriXoa].name);
        
         
        for (int i = viTriXoa; i < soLuongHienTai - 1; i++) {
            danhSachSinhVien[i] = danhSachSinhVien[i + 1];
        }

         
        soLuongHienTai--;

        printf("--- Xoa sinh vien ID %d THANH CONG! (Tong so con lai: %d) ---\n", idTimKiem, soLuongHienTai);
    }
}

 
int main() {
     
    khoiTaoDuLieu();

     
    printf("\n>>> Danh sach truoc khi xoa:");
    inDanhSachSinhVien();

     
    xoaSinhVienTheoId();
 
    printf("\n>>> Danh sach sau khi xoa:");
    inDanhSachSinhVien();
 
    xoaSinhVienTheoId();
    
    return 0;
}
 
