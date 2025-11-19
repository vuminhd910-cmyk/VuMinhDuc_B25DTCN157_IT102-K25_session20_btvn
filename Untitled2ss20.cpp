#include <stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[20];
};

int main(){
	struct student student1;
	
	printf("Nhap ten sinh vien: ");
	fgets(student1.name,50,stdin);
	printf("Nhap tuoi sinh vien: ");
	scanf("%d",&student1.age);
	fflush(stdin);
	printf("Nhap so dien thoai sinh vien: ");
	fgets(student1.phoneNumber,20,stdin);
	
	
	printf("\nName: %s",student1.name);
	printf("tuoi: %d",student1.age);
	printf("\nso dien thoai: %s",student1.phoneNumber);



return 0;
}


