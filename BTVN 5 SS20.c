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
    int idSearch;
    int found = -1;
    printf("Nhap id sv can sua : ");
    scanf("%d",&idSearch);
    for (int i=0;i<soLuong;i++){
        if (sv[i].id==idSearch){
            found = i;
            break;
        }
    }
    if (found == -1){
        printf("\nKhong tim thay sv co id = %d\n",idSearch);
    }else{
        printf("\n-- Sv tim thay : %s, %d tuoi --\n",sv[found].name,sv[found].age);
        fflush (stdin);
        printf("Nhap ten moi sv : ");
        fgets(sv[found].name,sizeof(sv[found].name),stdin);
        sv[found].name[strcspn(sv[found].name,"\n")] ='\0';
        printf("Nhap tuoi moi sv : ");
        scanf("%d",&sv[found].age);
        printf("\nDa cap nhat thong tin sinh vien!\n");
    }
    printf("\n==========DANH SACH SINH VIEN==========\n");
    for (int i=0;i<soLuong;i++) {
        printf("ID sv : %d\n",sv[i].id);
        printf("Ten sv : %s\n",sv[i].name);
        printf("Tuoi sv : %d\n",sv[i].age);
        printf("Sdt sv : %s\n\n",sv[i].phoneNumbers);
    }
    return 0;
}

