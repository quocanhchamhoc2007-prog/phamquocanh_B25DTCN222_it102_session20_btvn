#include<stdio.h>
#include<string.h>
struct Student {
	int id ;
	char name[50];
	int age ;
	char phoneNumber[50];
	};
int main(){
	struct Student sv[50] = {
        {1, "a", 20, "0123456789"},
        {2, " B",   21, "0987654321"},
        {3, "c",     19, "0901234567"},
        {4, " D",   22, "0912345678"},
        {5, " E",     20, "0934567890"}
    };
    int n = 5;
    int shearid;
    int foundid = -1;
    printf("nhap vao id can tim \n");
    scanf("%d",&shearid);
    getchar();
    for(int i =0 ; i < n ; i++){
    	if(sv[i].id==shearid){
    		foundid = i ;
    		break;
		}
	}
	if(foundid == -1){
		printf("khong tim thay sinh vien co id %d",shearid);
		
	}else {
		printf("tim thay sinh vien bat dau chinh sua ");
		printf("nhap ten voi cho sinh vien ");
		fflush(stdin);
		fgets(sv[foundid].name,sizeof(sv[foundid].name),stdin);
		sv[foundid].name[strcspn(sv[foundid].name, "\n")]='\0';
		printf("nhap tuoi moi cho sinh vien ");
		scanf("%d",&sv[foundid].age);
		
	}
	printf("\n=== Danh sach sinh vien sau khi chinh sua ===\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n", sv[i].phoneNumber);
    }
	
}
