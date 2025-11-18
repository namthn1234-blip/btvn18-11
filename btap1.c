#include<stdio.h> 
#include<string.h>

struct Student{
	
	char name[30];
	int age;
	char phone_number[20];
};
int main (){
	struct Student student ={
		"chu gia huy",18,"0367881072"
	};
	printf("ten cua sinh vien la %s\n",student.name);
	printf("tuoi cua sinh vien la %d\n",student.age);
	printf("so dien thoai cua sinh vien la %s",student.phone_number);
	
	return 0;
}
