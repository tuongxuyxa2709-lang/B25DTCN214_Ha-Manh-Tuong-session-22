#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact list[100];
    int n = 0, choice;
    char searchName[50];
    int c;

    while (1) {
        printf("\n1. Them lien he moi");
        printf("\n2. Hien thi tat ca lien he");
        printf("\n3. Tim kiem theo ten");
        printf("\n4. Xoa lien he theo ten");
        printf("\n5. Thoat");
        printf("\nNhap lua chon: ");
        scanf("%d", &choice);
        while ((c = getchar()) != '\n' && c != EOF);

        if (choice == 1) {
            printf("Ten: ");
            fgets(list[n].name, sizeof(list[n].name), stdin);
            list[n].name[strcspn(list[n].name, "\n")] = '\0';

            printf("So dien thoai: ");
            fgets(list[n].phoneNumber, sizeof(list[n].phoneNumber), stdin);
            list[n].phoneNumber[strcspn(list[n].phoneNumber, "\n")] = '\0';

            printf("Email: ");
            fgets(list[n].email, sizeof(list[n].email), stdin);
            list[n].email[strcspn(list[n].email, "\n")] = '\0';

            n++;
        }

        else if (choice == 2) {
            for (int i = 0; i < n; i++) {
                printf("\nLien he %d:", i + 1);
                printf("\nTen: %s", list[i].name);
                printf("\nSo dien thoai: %s", list[i].phoneNumber);
                printf("\nEmail: %s\n", list[i].email);
            }
            if (n == 0) printf("Chua co lien he\n");
        }

        else if (choice == 3) {
            printf("Nhap ten can tim: ");
            fgets(searchName, sizeof(searchName), stdin);
            searchName[strcspn(searchName, "\n")] = '\0';

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].name, searchName) == 0) {
                    printf("\nTim thay:");
                    printf("\nTen: %s", list[i].name);
                    printf("\nSo dien thoai: %s", list[i].phoneNumber);
                    printf("\nEmail: %s\n", list[i].email);
                    found = 1;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 4) {
            printf("Nhap ten can xoa: ");
            fgets(searchName, sizeof(searchName), stdin);
            searchName[strcspn(searchName, "\n")] = '\0';

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].name, searchName) == 0) {
                    for (int j = i; j < n - 1; j++) {
                        list[j] = list[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Da xoa thanh cong\n");
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 5) break;
    }

    return 0;
}

