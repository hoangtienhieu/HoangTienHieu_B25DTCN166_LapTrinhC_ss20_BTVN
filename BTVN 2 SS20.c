#include <stdio.h>

struct Student {
	char name[50];
	int age;
	char phoneNumbers[10];
};
int main (){
	struct Student sv;
	printf ("Nhap vao ten sv : ");
	fgets (sv.name,sizeof(sv.name),stdin);
	printf ("Nhap tuoi sv : ");
	scanf ("%d",&sv.age);
	printf ("Nhap sdt sv : ");
	scanf ("%s",sv.phoneNumbers);
	printf ("============================\n");
	printf ("Ten sv : %s",sv.name);
	printf ("Tuoi sv : %d\n",sv.age);
	printf ("Sdt sv : %s\n",sv.phoneNumbers);
	return 0;
}
	
