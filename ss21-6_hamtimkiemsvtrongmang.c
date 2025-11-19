#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	float grade;	
};	

void findName(struct Student students[], int size, char name[]) {
	for(int i=0; i<size; i++) {
		if(strcmp(students[i].name,name)==0) {
			printf("\n==Tim thay==\n");
			printf("Ten: %s", students[i].name);
			printf("Tuoi: %d\n", students[i].age);
			printf("Diem tb: %.2f\n", students[i].grade);
			return;
		}
	}
	printf("ko tim thay! nhap lai");
}

int main(){
	struct Student students[5];
	printf("Nhap thong tin cho tung sv\n");
	for(int i=0; i<5; i++) {
		printf("\nSinh vien thu %d\n", i+1);
		printf("Ten: ");
		fflush(stdin);
		fgets(students[i].name,sizeof(students[i].name),stdin);
		students[i].name[strcspn(students[i].name,"\n")] = 0;
		
		printf("\nTuoi: ");
		scanf("%d", &students[i].age);
		getchar();
		
		printf("Diem tb: ");
		scanf("%f", &students[i].grade);
		getchar();
	} 
	char findStudent[50];
	printf("Nhap sinh vien can tim: ");
	fgets(findStudent,sizeof(findStudent),stdin);
	findStudent[strcspn(findStudent,"\n")] = 0;
	
	findName(students,5,findStudent);
	return 0;
}

