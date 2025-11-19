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
    int iddelete;
    printf("nhap vao id muon xoa ");
    scanf("%d",&iddelete);
    int thay = -1 ;
    for(int i = 0 ; i<n ; i++){
    	if(iddelete == sv[i].id){
    		thay = i ;
    		break;
    		
		}
	}
	if(thay == -1 ){
		printf("khong tim thay id can xoa ");
		
	}else {
		for(int i = thay ;i<n-1 ;i++){
			sv[i]=sv[i+1];
			
		}
		n--;
		printf("da xoa sinh vien co id %d thanh cong ",iddelete);
		
	}
	printf("danh sach sinh vien sau khi xoa la :");
	for(int i = 0 ; i < n ; i++){
		printf("id :%d\n",sv[i].id);
		printf("name :%s\n",sv[i].name);
		printf("age :%d\n",sv[i].age);
		printf("phoneNumber :%s\n",sv[i].phoneNumber);
	}
}
