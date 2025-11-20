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
        {5,"Hoang Van E",22,"0778899001"},
    };
    int soLuong = 5;
    int idDelete;
    int found = -1;
    printf("Nhap id sv can xoa : ");
    scanf("%d",&idDelete);
    for (int i=0;i<soLuong;i++){
        if (sv[i].id==idDelete){
            found = i;
            break;
        }
    }
    if (found == -1){
        printf("\nKhong tim thay sv co id = %d\n",idDelete);
    }else{
        for (int i=found;i<soLuong-1;i++){
            sv[i] = sv[i + 1];
        }
        soLuong--; 
        printf("\nDa xoa thanh cong sinh vien co id = %d\n",idDelete);
    }
    printf("\n==========DANH SACH SINH VIEN SAU KHI DA XOA==========\n");
    for (int i=0;i<soLuong;i++){
        printf("ID sv : %d\n",sv[i].id);
        printf("Ten sv : %s\n",sv[i].name);
        printf("Tuoi sv : %d\n",sv[i].age);
        printf("SDT sv : %s\n\n",sv[i].phoneNumbers);
    }
    return 0;
}

