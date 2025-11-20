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
        {2,"Tran Thi B",19,"0912345678"},
        {3,"Le Van C",20,"0909111222"},
        {4,"Pham Thi D",21,"0356677889"},
        {5,"Hoang Van E",22,"0778899001"}
    };
    int soLuong = 5;
    int viTri;
    printf("Nhap vi tri can chen (0 - %d) : ",soLuong);
    scanf("%d",&viTri);
    if (viTri<0 || viTri>soLuong){
        printf("Vi tri chen khong hop le!\n");
        return 0;
    }
    fflush (stdin); 
    struct Student newSV;
    printf("Nhap id sv : ");
    scanf("%d",&newSV.id);
    fflush (stdin); 
    printf("Nhap ten sv : ");
    fgets(newSV.name,sizeof(newSV.name),stdin);
    newSV.name[strcspn(newSV.name,"\n")]='\0';
    printf("Nhap tuoi sv : ");
    scanf("%d",&newSV.age);
    printf("Nhap so dien thoai sv : ");
    scanf("%s",newSV.phoneNumbers);
    for (int i=soLuong;i>viTri;i--){
        sv[i] = sv[i - 1];
    }
    sv[viTri] = newSV;
    soLuong++;
    printf("\n==========DANH SACH SINH VIEN SAU KHI DA CHEN==========\n");
    for (int i=0;i<soLuong;i++){
        printf("ID sv : %d\n",sv[i].id);
        printf("Ten sv : %s\n",sv[i].name);
        printf("Tuoi sv : %d\n",sv[i].age);
        printf("SDT sv : %s\n\n",sv[i].phoneNumbers);
    }
    return 0;
}

