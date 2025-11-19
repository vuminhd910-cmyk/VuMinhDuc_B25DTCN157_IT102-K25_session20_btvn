#include <stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	int id;
	char name[50];
	int age;
	char phoneNumber[20]; 
}; 

int main(){
	
	struct student student[50];
	
	for(int i=0;i<5;i++){
		student[i].id=i+1;
		
		printf("\nNhap thong tin sinh vien thu %d: ",i+1);
		
		printf("\nNhap ten sinh vien: ");
		fgets(student[i].name,50,stdin);
		student[i].name[strcspn(student[i].name,"\n")] = '\0';
		
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&student[i].age);
		fflush(stdin);
		
		printf("Nhap so dien thoai sinh vien: ");
		fgets(student[i].phoneNumber,20,stdin);
		student[i].phoneNumber[strcspn(student[i].phoneNumber,"\n")] = '\0';
	}
	
	for(int i=0;i<5;i++){
		printf("\n----------------------");
		printf("\nID: %d:",student[i].id);
		printf("\nname: %s",student[i].name);
		printf("\nage: %d",student[i].age);
		printf("\nphone: %s",student[i].phoneNumber);
	}
return 0;
}

