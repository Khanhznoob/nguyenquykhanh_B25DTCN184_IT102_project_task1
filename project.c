#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNT 100
#define PAGE_SIZE 10

struct Account {
    char accountId[20];
    char fullName[50];
    char phone[15];
    double balance;
    int status;
};

struct Account accountList[MAX_ACCOUNT] = {
    {"1", "Nguyen Van A", "0385938494", 500000, 1},
    {"2", "Nguyen Van B", "0983495876", 400000, 1},
    {"3", "Nguyen Van C", "0978746793", 0, 0}
};

int accountSize = 3;

void printMenu();
void addAccount();
void updateInfor();

int main() {
    int choice;

    while (1) {
        printMenu();
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1:
                addAccount();
                break;
            case 2:
                updateInfor();
                break;
            case 9:
                printf("Dang thoat chuong trinh...\n");
                return 0;
            default:
                printf("Lua chon khong hop le. Vui long chon lai (1-9).\n");
        }
    }
    return 0;
}

void printMenu() {
    printf("+--------------- Mini Banking System ---------------+\n");
    printf("|1. Them moi tai khoan                              |\n");
    printf("|2. Cap nhat thong tin                              |\n");
    printf("|3. Quan ly trang thai                              |\n");
    printf("|4. Tra cuu                                         |\n");
    printf("|5. Danh sach                                       |\n");
    printf("|6. Sap xep danh sach                               |\n");
    printf("|7. Giao dich chuyen khoan                          |\n");
    printf("|8. Lich su giao dich                               |\n");
    printf("|9. Thoat chuong trinh                              |\n");
    printf("+---------------------------------------------------+\n");
}

void addAccount() {
    if (accountSize >= MAX_ACCOUNT) {
        printf("Danh sach da day, khong the them!\n");
        return;
    }


    while (1) {
        printf("Nhap Ma ID: ");
        fgets(accountList[accountSize].accountId, sizeof(accountList[accountSize].accountId), stdin);
        accountList[accountSize].accountId[strcspn(accountList[accountSize].accountId, "\n")] = '\0';

        if (strlen(accountList[accountSize].accountId) == 0) {
            printf("Vui long nhap ID !!!\n");
            continue;
        }

        int exist = 0;	//kiem tra ton tai
        for (int i = 0; i < accountSize; i++) {
            if (strcmp(accountList[accountSize].accountId, accountList[i].accountId) == 0) {
                exist = 1;
                break;
            }
        }
        if (exist) {
            printf("Ma ID da ton tai - Vui long nhap lai!!!\n");
            continue;
        }
        break;
    }

    while (1) {
        printf("Nhap Ho va Ten: ");
        fgets(accountList[accountSize].fullName, sizeof(accountList[accountSize].fullName), stdin);
        accountList[accountSize].fullName[strcspn(accountList[accountSize].fullName, "\n")] = '\0';

        if (strlen(accountList[accountSize].fullName) == 0) {
            printf("Ho va ten khong duoc rong!!!\n");
            continue;
        }
        break;
    }

    while (1) {
        printf("Nhap SDT: ");
        fgets(accountList[accountSize].phone, sizeof(accountList[accountSize].phone), stdin);
        accountList[accountSize].phone[strcspn(accountList[accountSize].phone, "\n")] = '\0';

        if (strlen(accountList[accountSize].phone) != 10) {
            printf("SDT khong hop le - Vui long nhap dung 10 so!\n");
            continue;
        }
        break;
    }

    accountList[accountSize].balance = 0;
    accountList[accountSize].status = 1;
    accountSize++;

    printf("Da them thanh cong !!!\n");
}

void updateInfor() {
    char id[20];
    int found = -1;

    while (1) {
        printf("Nhap Ma ID can cap nhat: ");
        fgets(id, sizeof(id), stdin);
        id[strcspn(id, "\n")] = '\0';

        for (int i = 0; i < accountSize; i++) {
            if (strcmp(id, accountList[i].accountId) == 0) {
                found = i;
                break;
            }
        }

        if (found == -1) {
            printf("Khong tim thay tai khoan!!!\n");
            continue;
        }
        break;
    }

    while (1) {
        printf("Nhap SDT moi: ");
        fgets(accountList[found].phone, sizeof(accountList[found].phone), stdin);
        accountList[found].phone[strcspn(accountList[found].phone, "\n")] = '\0';

        if (strlen(accountList[found].phone) < 10) {
            printf("SDT khong hop le!\n");
            continue;
        }
        break;
    }
    printf("Cap nhat thanh cong !!!\n");
}

