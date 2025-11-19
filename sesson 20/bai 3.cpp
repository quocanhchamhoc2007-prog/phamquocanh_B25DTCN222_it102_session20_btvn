#include<stdio.h>
#include<string.h>
struct Student {
	char name[50];
	int age;
	char phoneNumber[50];
	
};
int main(){
	struct Student sv[5];
	printf("nhap thong tin cho sinh vien \n ");
	for(int i =0 ; i< 5 ; i++){
		printf("\nnhap thong tin cho sinh vien thu %d ",i+1);
		printf("\n nhap ho va ten sinh vien ");
		fflush(stdin);
		fgets(sv[i].name,sizeof(sv[i].name),stdin);
		sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
		printf("\nnhap tuoi cua sinh vien");
		scanf("%d",&sv[i].age);
		getchar();
		printf("\nnhap so dien thoai cua sinh vien ");
		fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
	}
	printf("\nthong tin cua sinh vien ");
	for(int i = 0 ; i< 5 ; i++){
		printf("\nSinh vien %d:\n", i + 1);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
	}

