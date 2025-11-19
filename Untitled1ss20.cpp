#include <stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[20]; 
}; 

int main(){
	struct student student01 = {
		"Vu MInh Duc",
		18,
		"0342365630",
	};

    printf("Name: %s\n",student01.name);
    printf("age: %d\n",student01.age);
    printf("phoneNumber: %s",student01.phoneNumber);

return 0;
}


