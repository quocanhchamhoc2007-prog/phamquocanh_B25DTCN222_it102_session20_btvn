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
	struct Student sv1 = {
		1 ,
		"a van b ",
		18,
		"0123345567",
	};
	struct Student sv2 = {
		2,
		"b van c",
		18,
		"09887632",
	};
	struct Student sv3 = {
		3,
		"c van d",
		18 ,
		"32134566",
		
	};
	struct Student sv4 ={
		4,
		"d van e",
		18,
		"12345678",
		
	};
	struct Student sv5 = {
		5,
		"e van a",
		18,
		"03214567843",
		
	};
	int n = 5 ;
	struct Student newsv;
	printf("nhap id muon them :");
	scanf("%d",&newsv.id);
	getchar();
	printf("nhap ho va ten cho sinh vien ");
	fgets(newsv.name,sizeof(newsv.name),stdin);
	newsv.name[strcspn(newsv.name,"\n")]='\0';
	printf("nhap tuoi cho sinh vien ");
	scanf("%d",&newsv.age);
	getchar();
	printf("nhap so dien thoai cho sinh vien ");
	fgets(newsv.phoneNumber,sizeof(newsv.phoneNumber),stdin);
	newsv.phoneNumber[strcspn(newsv.phoneNumber,"\n")]='\0';
	sv[n]=newsv;
	n++;
	printf("danh sach sinh vien ");
	for(int i = 0 ;i<n ; i++){
		printf("id :%d\n",sv[i].id);
		printf("name : %s\n",sv[i].name);
		printf("age :%d",sv[i].age);
		printf("phonNumber :%s\n",sv[i].phoneNumber);
	}

}
