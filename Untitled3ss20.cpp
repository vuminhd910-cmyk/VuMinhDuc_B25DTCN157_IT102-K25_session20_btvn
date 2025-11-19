#include <stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[20];
};

int main(){
	struct student student[5];
	
	for(int i=0;i<5;i++){
	printf("Nhap ten sinh vien: ");
	fgets(student[i].name,50,stdin);
	
	printf("Nhap tuoi sinh vien: ");
	scanf("%d",&student[i].age);
	fflush(stdin);
	
	printf("Nhap so dien thoai sinh vien: ");
	fgets(student[i].phoneNumber,20,stdin);
	printf("----------------------------\n");
	}

	printf("\n=========Danh sach sinh vien===========\n");
	for(int i=0;i<5;i++){
	printf("---------------\n");
	printf("Sinh vien %d:\n",i+1);
	printf("name: %s",student[i].name);
	printf("age: %d",student[i].age);
	printf("\nphone: %s",student[i].phoneNumber);
	}



return 0;
}

