#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[100];
    int n = 0, choice;
    float sum;
    int c;

    while (1) {
        printf("\n1. Nhap thong tin hoc sinh");
        printf("\n2. Hien thi thong tin hoc sinh");
        printf("\n3. Tinh diem trung binh tat ca hoc sinh");
        printf("\n4. Thoat");
        printf("\nNhap lua chon: ");
        if (scanf("%d", &choice) != 1) {
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }
        while ((c = getchar()) != '\n' && c != EOF);

        if (choice == 1) {
            printf("Nhap so luong hoc sinh: ");
            if (scanf("%d", &n) != 1) {
                while ((c = getchar()) != '\n' && c != EOF);
                n = 0;
                continue;
            }
            while ((c = getchar()) != '\n' && c != EOF);
            for (int i = 0; i < n; i++) {
                printf("Hoc sinh %d\n", i + 1);
                printf("Ten: ");
                if (fgets(students[i].name, sizeof(students[i].name), stdin) == NULL) students[i].name[0] = '\0';
                size_t len = strlen(students[i].name);
                if (len > 0 && students[i].name[len - 1] == '\n') students[i].name[len - 1] = '\0';
                printf("Tuoi: ");
                if (scanf("%d", &students[i].age) != 1) students[i].age = 0;
                while ((c = getchar()) != '\n' && c != EOF);
                printf("Diem: ");
                if (scanf("%f", &students[i].grade) != 1) students[i].grade = 0.0f;
                while ((c = getchar()) != '\n' && c != EOF);
            }
        }

        else if (choice == 2) {
            for (int i = 0; i < n; i++) {
                printf("\nHoc sinh %d:", i + 1);
                printf("\nTen: %s", students[i].name);
                printf("\nTuoi: %d", students[i].age);
                printf("\nDiem: %.2f\n", students[i].grade);
            }
            if (n == 0) printf("Chua co du lieu\n");
        }

        else if (choice == 3) {
            sum = 0.0f;
            for (int i = 0; i < n; i++) sum += students[i].grade;
            if (n > 0) printf("Diem trung binh: %.2f\n", sum / n);
            else printf("Chua co du lieu\n");
        }

        else if (choice == 4) break;
    }

    return 0;
}

