#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenu(struct Dish menu[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d. id: %d | name: %s | price: %.2f\n", 
                i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void insertDish(struct Dish menu[], int *n, struct Dish newDish, int pos) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        menu[i] = menu[i - 1];
    }
    menu[pos] = newDish;
    (*n)++;
}

void updateDish(struct Dish menu[], int n, int pos, struct Dish updated) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    menu[pos] = updated;
}

void deleteDish(struct Dish menu[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        menu[i] = menu[i + 1];
    }
    (*n)--;
}

void sortAscending(struct Dish menu[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

void sortDescending(struct Dish menu[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (menu[i].price < menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

int linearSearch(struct Dish menu[], int n, char name[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(menu[i].name, name) == 0)
            return i;
    }
    return -1;
}

int binarySearch(struct Dish menu[], int n, char name[]) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, name);
        if (cmp == 0) return mid;
        if (cmp < 0) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    struct Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Com Tam", 35000},
        {3, "Banh Mi", 20000},
        {4, "Hu Tieu", 28000},
        {5, "Bun Bo", 40000}
    };
    int n = 5;

    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. In menu\n");
        printf("2. Them phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printMenu(menu, n);
        } 
        else if (choice == 2) {
            struct Dish newDish;
            int pos;
            printf("Nhap id: ");
            scanf("%d", &newDish.id);
            printf("Nhap name: ");
            getchar();
            fgets(newDish.name, sizeof(newDish.name), stdin);
            newDish.name[strcspn(newDish.name, "\n")] = '\0';
            printf("Nhap price: ");
            scanf("%f", &newDish.price);
            printf("Nhap vi tri chen (0 - %d): ", n);
            scanf("%d", &pos);

            insertDish(menu, &n, newDish, pos);
        } 
        else if (choice == 3) {
            int pos;
            struct Dish updated;
            printf("Nhap vi tri sua: ");
            scanf("%d", &pos);

            printf("Nhap id moi: ");
            scanf("%d", &updated.id);
            printf("Nhap name moi: ");
            getchar();
            fgets(updated.name, sizeof(updated.name), stdin);
            updated.name[strcspn(updated.name, "\n")] = '\0';
            printf("Nhap price moi: ");
            scanf("%f", &updated.price);

            updateDish(menu, n, pos, updated);
        } 
        else if (choice == 4) {
            int pos;
            printf("Nhap vi tri xoa: ");
            scanf("%d", &pos);
            deleteDish(menu, &n, pos);
        } 
        else if (choice == 5) {
            int sub;
            printf("  a. Giam dan theo price\n");
            printf("  b. Tang dan theo price\n");
            printf("Chon: ");
            getchar();
            char c = getchar();
            if (c == 'a') sortDescending(menu, n);
            else if (c == 'b') sortAscending(menu, n);
            else printf("Lua chon khong hop le!\n");
        } 
        else if (choice == 6) {
            char name[50];
            printf("Nhap ten mon can tim: ");
            getchar();
            fgets(name, sizeof(name), stdin);
            name[strcspn(name, "\n")] = '\0';

            printf("  a. Tim kiem tuyen tinh\n");
            printf("  b. Tim kiem nhi phan (yeu cau menu da sort theo name!)\n");
            printf("Chon: ");
            char c = getchar();

            int pos;
            if (c == 'a') {
                pos = linearSearch(menu, n, name);
            } else {
                pos = binarySearch(menu, n, name);
            }

            if (pos == -1) printf("Khong tim thay!\n");
            else {
                printf("Tim thay tai vi tri %d: id=%d, name=%s, price=%.2f\n",
                       pos, menu[pos].id, menu[pos].name, menu[pos].price);
            }
        }

    } while (choice != 7);

    return 0;
}

