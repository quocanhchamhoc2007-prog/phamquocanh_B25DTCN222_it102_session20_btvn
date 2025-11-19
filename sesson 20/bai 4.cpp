#include<stdio.h>
#include<string.h>
struct Student {
	int id ;
	char name[50];
	int age ;
	char phoneNumber[50];
	
};
int main(){
	struct Student sv[50];
	int n = 5 ;
	printf("nhap thong tin cho sinh vien \n");
	for(int i=0;i<5;i++){
		sv[i].id=i+1;
		printf("nhap thong tin cho sinh vien thu %d\n",i+1);
		printf("nhap ho va ten sinh vien \n");
		fflush(stdin);
		fgets(sv[i].name,sizeof(sv[i].name),stdin);
		sv[i].name[strcspn(sv[i].name,"\n")]='\0';
		printf("nhap tuoi cua sinh vien \n");
		scanf("%d",&sv[i].age);
		getchar();
		printf("nhap so dien thoai cua sinh vien \n");
		fgets(sv[i].phoneNumber,sizeof(sv[i].phoneNumber),stdin);
		sv[i].phoneNumber[strcspn(sv[i].phoneNumber,"\n")]='\0';
	}
	printf("danh sac sinh vien \n");
	for(int i=0;i<n;i++){
		printf("sinh vien %d\n",i+1);
		printf("id %d\n",sv[i].id);
		printf("name %s\n",sv[i].name);
		printf("age :%d\n",sv[i].age);
		printf("phone number %s\n",sv[i].phoneNumber);
		
	}
}
