#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[50];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   21, "0987654321"},
        {3, "Le Van C",     19, "0901234567"},
        {4, "Pham Thi D",   22, "0934567890"},
        {5, "Do Van E",     20, "0912345678"}
    };

    int n = 5;
    int pos;  
    printf("nhap vi tri muon chen ");
    scanf("%d",&pos);
    if(pos<0||pos>n){
    	printf("vi chi chen khong hop le ");
    return 0 ;
		
	}
	struct Student newsv ;
	getchar();
	printf("nhap id ");
	scanf("%d",&newsv.id);
	getchar();
	printf("nhap ho ten cho sinh vien ");
	fgets(newsv.name,sizeof(newsv.name),stdin);
	newsv.name[strcspn(newsv.name,"\n")]='\0';
	printf("nhap tuoi cho sinh vien ");
	scanf("%d",&newsv.age);
	getchar();
	printf("nhap so dien thoai cho sinh vien ");
	fgets(newsv.phoneNumber,sizeof(newsv.phoneNumber),stdin);
	newsv.phoneNumber[strcspn(newsv.phoneNumber,"\n")]='\0';
	for(int i = n ; i > pos ; i--){
		sv[i]=sv[i-1];
		
		
	}
	sv[pos]=newsv;
	n++;
	 printf(" DANH SACH SINH VIEN SAU KHI CHEN \n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phoneNumber);
    }

    return 0;
}
	    
    
