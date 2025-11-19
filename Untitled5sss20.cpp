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

  
void chinhSuaSinhVien() {
    int idTimKiem;
    printf("\n--- Chinh Sua Thong Tin Sinh Vien ---\n");
    printf("Nhap ID sinh vien can chinh sua: ");
    scanf("%d", &idTimKiem);
    
    
    int viTriTimThay = -1;
    for (int i = 0; i < soLuongHienTai; i++) {
        if (danhSachSinhVien[i].id == idTimKiem) {
            viTriTimThay = i;
            break;   
        }
    }

    if (viTriTimThay == -1) {
        printf("--- KHONG TIM THAY sinh vien voi ID %d. ---\n", idTimKiem);
    } else {
        printf("Tim thay sinh vien: ID %d, Ten: %s, Tuoi: %d\n", 
               danhSachSinhVien[viTriTimThay].id, 
               danhSachSinhVien[viTriTimThay].name, 
               danhSachSinhVien[viTriTimThay].age);

         
        while (getchar() != '\n'); 

        printf("Nhap TEN moi (hien tai: %s): ", danhSachSinhVien[viTriTimThay].name);
         
        fgets(danhSachSinhVien[viTriTimThay].name, sizeof(danhSachSinhVien[viTriTimThay].name), stdin);
         
        danhSachSinhVien[viTriTimThay].name[strcspn(danhSachSinhVien[viTriTimThay].name, "\n")] = 0;

        printf("Nhap TUOI moi (hien tai: %d): ", danhSachSinhVien[viTriTimThay].age);
        scanf("%d", &danhSachSinhVien[viTriTimThay].age);

        printf("--- Chinh sua thong tin sinh vien ID %d THANH CONG! ---\n", idTimKiem);
    }
}

 
int main() {
    
    khoiTaoDuLieu();

     
    printf("\n>>> Truoc khi chinh sua:");
    inDanhSachSinhVien();

    
    chinhSuaSinhVien();

     
    printf("\n>>> Sau khi chinh sua:");
    inDanhSachSinhVien();

    return 0;
}
 
