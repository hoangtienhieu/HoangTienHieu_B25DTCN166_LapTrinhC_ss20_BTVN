#include <stdio.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumbers[10];
};
int main (){
	struct Student sv[50]; 
	for (int i=0;i<5;i++){
		fflush (stdin); 
		printf ("Nhap id sv : ");
		scanf ("%d",&sv[i].id);
		fflush (stdin); 
		printf ("Nhap ten sv : ");
		fgets (sv[i].name,sizeof(sv[i].name),stdin);
		fflush (stdin); 
		printf ("Nhap tuoi sv : ");
		scanf ("%d",&sv[i].age);
		fflush (stdin); 
		printf ("Nhap sdt sv : ");
		scanf ("%s",&sv[i].phoneNumbers);
	}
	printf ("==========Danh sach SV==========\n");
	for (int i=0;i<5;i++){
		printf ("id sv la : %d\n",sv[i].id);
		printf ("Ten sv : %s\n",sv[i].name);
		printf ("Tuoi sv : %d\n",sv[i].age);
		printf ("Sdt sv : %s\n",sv[i].phoneNumbers);
	}
}
