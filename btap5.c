#include <stdio.h>
#include <string.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien students[50];
    
    strcpy(students[0].name, "Nguyen Van A");
    students[0].age = 20;
    strcpy(students[0].phoneNumber, "0123456789");
    
    strcpy(students[1].name, "Tran Thi B");
    students[1].age = 21;
    strcpy(students[1].phoneNumber, "0987654321");
    
    strcpy(students[2].name, "Le Van C");
    students[2].age = 22;
    strcpy(students[2].phoneNumber, "0111111111");
    
    strcpy(students[3].name, "Pham Thi D");
    students[3].age = 19;
    strcpy(students[3].phoneNumber, "0222222222");
    
    strcpy(students[4].name, "Hoang Van E");
    students[4].age = 23;
    strcpy(students[4].phoneNumber, "0333333333");
    
    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1;
    }
    
    int searchId;
    printf("nhap id can tim: ");
    scanf("%d", &searchId);
    getchar(); 
    
    int found = -1;
    for (int i = 0; i < 5; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }
    
    if (found == -1) {
        printf("khong tim thay sv nao voi id %d.\n", searchId);
    } else {
        printf("tim thay sv voi id %d. tien hanh chinh sua: \n", searchId);
        
        printf("nhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0';
        
        printf("nhap tuoi moi: ");
        scanf("%d", &students[found].age);
        getchar(); 
        
        printf("chinh sua hoan tat.\n");
    }
    
    printf("danh sach sv sau khi chinh sua:\n");
    for (int i = 0; i < 5; i++) {
        printf("sinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("ten: %s\n", students[i].name);
        printf("tuoi: %d\n", students[i].age);
        printf("sdt: %s\n", students[i].phoneNumber);
        printf("\n");
    }
    
    return 0;
}

