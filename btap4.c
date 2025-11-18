#include <stdio.h>
#include <string.h>

struct Infor {
    int id;
    char name[30];
    int age;
    char phoneNumber[30];  
};

int main() {
    struct Infor student[50];
    for (int i = 0; i < 5; i++) {  
        student[i].id = i + 1;
        
        printf("nhap thong tin sinh vien %d:\n", i + 1);  
        printf("nhap ten sinh vien: ");
        fgets(student[i].name, sizeof(student[i].name), stdin);
        student[i].name[strcspn(student[i].name, "\n")] = '\0';  
        
        printf("nhap tuoi cua sinh vien: ");
        scanf("%d", &student[i].age);
        getchar();
        
        printf("nhap sdt cua sinh vien: ");
        fgets(student[i].phoneNumber, sizeof(student[i].phoneNumber), stdin);  
        student[i].phoneNumber[strcspn(student[i].phoneNumber, "\n")] = '\0';  
    }
    
    for (int i = 0; i < 5; i++) {  
        printf("Sinh viên %d:\n", i + 1);
        printf("id: %d\n", student[i].id);  
        printf("ten cua sinh vien: %s\n", student[i].name);
        printf("tuoi: %d\n", student[i].age);
        printf("sdt cua sinh vien: %s\n", student[i].phoneNumber);  
        printf("\n");
    }
    
    return 0; 
}

