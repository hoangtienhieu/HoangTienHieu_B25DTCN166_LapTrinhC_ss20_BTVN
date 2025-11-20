#include <stdio.h>

struct Student {
	char name[50];
	int age;
	char phoneNumbers[10];
};
int main (){
	struct Student sv[5];
	for (int i=0;i<5;i++){
		fflush (stdin);
		printf ("Nhap ten sv : ");
		fgets (sv[i].name,sizeof(sv[i].name),stdin);
		printf ("Nhap tuoi sv : ");
		scanf ("%d",&sv[i].age);
		printf ("Nhap sdt sv : ");
		scanf ("%s",&sv[i].phoneNumbers);
	}
	printf ("\n============Danh Sach SV============\n");
	for (int i=0;i<5;i++){
	    printf ("Ten sv : %s",sv[i].name);
	    printf ("Tuoi sv : %d\n",sv[i].age);
	    printf ("Sdt sv : %s\n",sv[i].phoneNumbers);
    }
}
