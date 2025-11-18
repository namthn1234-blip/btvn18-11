#include<stdio.h>
#include <string.h>

struct Infor{
	char name[30];
	int age;
	
	char phone_number[30];
	
};

int main(){
	struct Infor student[5];
	for(int i = 0;i < 5;i++){
		printf("nhap ten cua sv thu %d: ",i+1);
		fgets(student[i].name,sizeof(student[i].name),stdin);
		student[i].name[strcspn(student[i].name,"\n")]='\0';
		
		printf("nhap tuoi cua sinh vien: ");
		scanf("%d",&student[i].age);
		getchar();
		
		printf("nhap sdt cua sinh vien: ");
		fgets(student[i].phone_number,sizeof(student[i].phone_number),stdin);
		student[i].phone_number[strcspn(student[i].phone_number, "\n")] = '\0';
		
	}
	
	 for (int i = 0; i < 5; i++) {
        printf("Sinh viên %d:\n", i + 1);
        printf("ten cua sinh vien: %s\n", student[i].name);
        printf("tuoi: %d\n", student[i].age);
        printf("sdt cua sinh vien: %s\n", student[i].phone_number);
        printf("\n");
    }
	
	return 0;
}
