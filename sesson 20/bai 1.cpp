#include<stdio.h>
#include<string.h>
struct Studen {
	char name[50];
	int age;
	char phonenumber[50];
};
int main(){
	struct Studen sv1 ={
		"nguyen van a",
		18,
		"0325134456",
	};
	printf("name :%s",sv1.name);
	printf("age :%d",sv1.age);
	printf("phone :%s",sv1.phonenumber);
	
}
