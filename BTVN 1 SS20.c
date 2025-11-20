#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumbers[10];
};
int main (){
	struct Student student1;
	strcpy (student1.name,"Nguyen Van A");
	student1.age = 18;
	strcpy(student1.phoneNumbers,"0987654321");
	printf ("Ten sv : %s\n",student1.name);
	printf ("Tuoi sv : %d\n",student1.age);
	printf ("Sdt sv : %s\n",student1.phoneNumbers);
	return 0;
}
