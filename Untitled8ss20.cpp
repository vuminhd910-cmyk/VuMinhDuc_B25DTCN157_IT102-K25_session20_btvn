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
    printf("--- Da khoi tao 5 sinh vien co san. (Tong so: %d) ---\n", soLuongHienTai);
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

 
void chenSinhVien() {
    int viTriChen;
    SinhVien svMoi;

    printf("\n--- Chen Sinh Vien Vao Vi Tri Bat Ky ---\n");
    printf("Nhap vi tri muon chen (tu 1 den %d): ", soLuongHienTai + 1);
    
      
    if (scanf("%d", &viTriChen) != 1) {
        printf("Loi nhap lieu. Vui long nhap so nguyen cho vi tri.\n");
        while (getchar() != '\n'); // Xóa buffer
        return;
    }
    
     
    int indexChen = viTriChen - 1;

     
    if (indexChen < 0 || indexChen > soLuongHienTai) {
        printf("--- KHONG THE CHEN: Vi tri chen khong hop le (Nhap tu 1 den %d). ---\n", soLuongHienTai + 1);
        return;
    }
    
    if (soLuongHienTai >= MAX_STUDENTS) {
        printf("--- KHONG THE CHEN: Danh sach sinh vien da day (%d/%d). ---\n", MAX_STUDENTS, MAX_STUDENTS);
        return;
    }
 
    printf("Nhap thong tin sinh vien can chen:\n");
    printf("Nhap ID: ");
    scanf("%d", &svMoi.id);
    printf("Nhap TUOI: ");
    scanf("%d", &svMoi.age);
    
     
    while (getchar() != '\n'); 

    printf("Nhap TEN: ");
    fgets(svMoi.name, sizeof(svMoi.name), stdin);
    svMoi.name[strcspn(svMoi.name, "\n")] = 0;

    printf("Nhap SO DIEN THOAI: ");
    fgets(svMoi.phoneNumber, sizeof(svMoi.phoneNumber), stdin);
    svMoi.phoneNumber[strcspn(svMoi.phoneNumber, "\n")] = 0;

     
    for (int i = soLuongHienTai; i > indexChen; i--) {
        danhSachSinhVien[i] = danhSachSinhVien[i - 1];
    }

     
    danhSachSinhVien[indexChen] = svMoi;
    
    
    soLuongHienTai++;

    printf("--- Chen sinh vien ID %d vao vi tri %d THANH CONG! (Tong so: %d) ---\n", 
           svMoi.id, viTriChen, soLuongHienTai);
}

 
int main() {
     
    khoiTaoDuLieu();

     
    printf("\n>>> Danh sach truoc khi chen:");
    inDanhSachSinhVien();

     
    chenSinhVien();

     
    printf("\n>>> Danh sach sau khi chen:");
    inDanhSachSinhVien();

    return 0;
}
 
