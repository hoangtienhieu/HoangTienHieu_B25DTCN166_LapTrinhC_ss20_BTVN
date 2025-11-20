#include <stdio.h>
#include <string.h>

struct Student{
    int id;
    char name[50];
    int age;
    char phoneNumbers[10];
};
int main(){
    struct Student sv[50]={
        {1,"Nguyen Van A",18,"0987654321"},
        {2, "Tran Thi B",19,"0912345678"},
        {3, "Le Van C",20,"0909090909"},
        {4, "Pham Thi D",21,"0345678918"},
        {5, "Hoang Van E",22,"0291834567"}
    };
    int soLuong = 5;
    printf("==========THEM SINH VIEN MOI==========\n");
    printf("Nhap id sv : ");
    scanf("%d",&sv[soLuong].id);
    fflush (stdin);
    printf("Nhap ten sv : ");
    fgets(sv[soLuong].name,sizeof(sv[soLuong].name),stdin);
    sv[soLuong].name[strcspn(sv[soLuong].name,"\n")] ='\0';
    printf("Nhap tuoi sv: ");
    scanf("%d",&sv[soLuong].age);
    printf("Nhap so dien thoai sv : ");
    scanf("%s",sv[soLuong].phoneNumbers);
    soLuong++;
    printf("\n==========DANH SACH SINH VIEN==========\n");
    for (int i=0;i<soLuong;i++){
        printf("ID sv : %d\n",sv[i].id);
        printf("Ten sv : %s\n",sv[i].name);
        printf("Tuoi sv : %d\n",sv[i].age);
        printf("SDT sv : %s\n\n",sv[i].phoneNumbers);
    }
    return 0;
}

