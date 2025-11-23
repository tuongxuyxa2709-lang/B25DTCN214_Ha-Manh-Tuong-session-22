#include <stdio.h>
#include <string.h>

struct Student {
    char id[20];
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student list[100];
    int n = 0, choice;
    int c;
    char findID[20];

    while (1) {
        printf("\n1. Nhap thong tin sinh vien");
        printf("\n2. Hien thi thong tin sinh vien");
        printf("\n3. Them sinh vien vao cuoi danh sach");
        printf("\n4. Xoa sinh vien theo ma");
        printf("\n5. Cap nhat thong tin theo ma");
        printf("\n6. Sap xep theo ten (A-Z)");
        printf("\n7. Tim kiem theo ma");
        printf("\n8. Thoat");
        printf("\nNhap lua chon: ");
        scanf("%d", &choice);
        while ((c = getchar()) != '\n' && c != EOF);

        if (choice == 1) {
            printf("Nhap so luong sinh vien: ");
            scanf("%d", &n);
            while ((c = getchar()) != '\n');
            for (int i = 0; i < n; i++) {
                printf("Ma: ");
                fgets(list[i].id, sizeof(list[i].id), stdin);
                list[i].id[strcspn(list[i].id, "\n")] = '\0';
                printf("Ten: ");
                fgets(list[i].name, sizeof(list[i].name), stdin);
                list[i].name[strcspn(list[i].name, "\n")] = '\0';
                printf("Tuoi: ");
                scanf("%d", &list[i].age);
                printf("Diem: ");
                scanf("%f", &list[i].grade);
                while ((c = getchar()) != '\n');
            }
        }

        else if (choice == 2) {
            if (n == 0) printf("Chua co du lieu\n");
            for (int i = 0; i < n; i++) {
                printf("\nSinh vien %d:", i + 1);
                printf("\nMa: %s", list[i].id);
                printf("\nTen: %s", list[i].name);
                printf("\nTuoi: %d", list[i].age);
                printf("\nDiem: %.2f\n", list[i].grade);
            }
        }

        else if (choice == 3) {
            printf("Ma: ");
            fgets(list[n].id, sizeof(list[n].id), stdin);
            list[n].id[strcspn(list[n].id, "\n")] = '\0';
            printf("Ten: ");
            fgets(list[n].name, sizeof(list[n].name), stdin);
            list[n].name[strcspn(list[n].name, "\n")] = '\0';
            printf("Tuoi: ");
            scanf("%d", &list[n].age);
            printf("Diem: ");
            scanf("%f", &list[n].grade);
            while ((c = getchar()) != '\n');
            n++;
        }

        else if (choice == 4) {
            printf("Nhap ma can xoa: ");
            fgets(findID, sizeof(findID), stdin);
            findID[strcspn(findID, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, findID) == 0) {
                    for (int j = i; j < n - 1; j++)
                        list[j] = list[j + 1];
                    n--;
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 5) {
            printf("Nhap ma can cap nhat: ");
            fgets(findID, sizeof(findID), stdin);
            findID[strcspn(findID, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, findID) == 0) {
                    printf("Ten moi: ");
                    fgets(list[i].name, sizeof(list[i].name), stdin);
                    list[i].name[strcspn(list[i].name, "\n")] = '\0';
                    printf("Tuoi moi: ");
                    scanf("%d", &list[i].age);
                    printf("Diem moi: ");
                    scanf("%f", &list[i].grade);
                    while ((c = getchar()) != '\n');
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 6) {
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (strcmp(list[i].name, list[j].name) > 0) {
                        struct Student temp = list[i];
                        list[i] = list[j];
                        list[j] = temp;
                    }
                }
            }
            printf("Da sap xep xong\n");
        }

        else if (choice == 7) {
            printf("Nhap ma can tim: ");
            fgets(findID, sizeof(findID), stdin);
            findID[strcspn(findID, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, findID) == 0) {
                    printf("\nMa: %s", list[i].id);
                    printf("\nTen: %s", list[i].name);
                    printf("\nTuoi: %d", list[i].age);
                    printf("\nDiem: %.2f\n", list[i].grade);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 8) break;
    }

    return 0;
}

