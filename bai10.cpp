#include <stdio.h>
#include <stdlib.h> 
#include <stdbool.h> 
#define MAX_SIZE 100
void nhap_mang(int arr[], int *n);
void in_mang(int arr[], int n);
void them_phan_tu(int arr[], int *n, int phan_tu, int vi_tri);
void sua_phan_tu(int arr[], int n, int phan_tu_moi, int vi_tri);
void xoa_phan_tu(int arr[], int *n, int vi_tri);
void sap_xep_giam_dan(int arr[], int n);
void sap_xep_tang_dan(int arr[], int n);
int tim_tuyen_tinh(int arr[], int n, int phan_tu_tim);
int tim_nhi_phan(int arr[], int n, int phan_tu_tim);
void hien_thi_menu_con_sap_xep(int arr[], int n);
void hien_thi_menu_con_tim_kiem(int arr[], int n);
int compare_asc(const void *a, const void *b);
int compare_desc(const void *a, const void *b);

int main() {
    int arr[MAX_SIZE];
    int n = 0; 
    int lua_chon;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap so phan tu can nhap va gia tri cac phan tu\n");
        printf("2. In ra gia tri cac phan tu dang quan ly\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("Moi ban chon chuc nang (1-8): ");
        scanf("%d", &lua_chon);

        switch (lua_chon) {
            case 1:
                nhap_mang(arr, &n);
                break;
            case 2:
                in_mang(arr, n);
                break;
            case 3: {
                int pt, vt;
                printf("Nhap phan tu can them: ");
                scanf("%d", &pt);
                printf("Nhap vi tri can them (tu 0 den %d): ", n);
                scanf("%d", &vt);
                them_phan_tu(arr, &n, pt, vt);
                break;
            }
            case 4: {
                int pt_moi, vt_sua;
                printf("Nhap vi tri can sua (tu 0 den %d): ", n - 1);
                scanf("%d", &vt_sua);
                printf("Nhap gia tri moi: ");
                scanf("%d", &pt_moi);
                sua_phan_tu(arr, n, pt_moi, vt_sua);
                break;
            }
            case 5: {
                int vt_xoa;
                printf("Nhap vi tri can xoa (tu 0 den %d): ", n - 1);
                scanf("%d", &vt_xoa);
                xoa_phan_tu(arr, &n, vt_xoa);
                break;
            }
            case 6:
                hien_thi_menu_con_sap_xep(arr, n);
                break;
            case 7:
                hien_thi_menu_con_tim_kiem(arr, n);
                break;
            case 8:
                printf("Chuong trinh ket thuc.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (lua_chon != 8);

    return 0;
}

void nhap_mang(int arr[], int *n) {
    int size;
    printf("Nhap so phan tu (toi da %d): ", MAX_SIZE);
    scanf("%d", &size);
    if (size > MAX_SIZE || size < 0) {
        printf("So luong phan tu khong hop le.\n");
        return;
    }
    *n = size;
    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void in_mang(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void them_phan_tu(int arr[], int *n, int phan_tu, int vi_tri) {
    if (*n >= MAX_SIZE) {
        printf("Mang da day, khong the them phan tu.\n");
        return;
    }
    if (vi_tri < 0 || vi_tri > *n) {
        printf("Vi tri them khong hop le.\n");
        return;
    }
    for (int i = *n; i > vi_tri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[vi_tri] = phan_tu;
    (*n)++;
    printf("Da them phan tu thanh cong.\n");
}

void sua_phan_tu(int arr[], int n, int phan_tu_moi, int vi_tri) {
    if (vi_tri < 0 || vi_tri >= n) {
        printf("Vi tri sua khong hop le.\n");
        return;
    }
    arr[vi_tri] = phan_tu_moi;
    printf("Da sua phan tu thanh cong.\n");
}

void xoa_phan_tu(int arr[], int *n, int vi_tri) {
    if (vi_tri < 0 || vi_tri >= *n) {
        printf("Vi tri xoa khong hop le.\n");
        return;
    }
    for (int i = vi_tri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu thanh cong.\n");
}

int compare_asc(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int compare_desc(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}

void sap_xep_tang_dan(int arr[], int n) {
    
    qsort(arr, n, sizeof(int), compare_asc);
    printf("Mang da duoc sap xep tang dan.\n");
}

void sap_xep_giam_dan(int arr[], int n) {
    qsort(arr, n, sizeof(int), compare_desc);
    printf("Mang da duoc sap xep giam dan.\n");
}

int tim_tuyen_tinh(int arr[], int n, int phan_tu_tim) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == phan_tu_tim) {
            return i; 
        }
    }
    return -1; 
}

int tim_nhi_phan(int arr[], int n, int phan_tu_tim) {
  
    sap_xep_tang_dan(arr, n); 
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == phan_tu_tim) {
            return mid;
        }
        if (arr[mid] < phan_tu_tim) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

void hien_thi_menu_con_sap_xep(int arr[], int n) {
    int chon_con;
    printf("\n--- MENU SAP XEP ---\n");
    printf("a. Giam dan\n");
    printf("b. Tang dan\n");
    printf("Moi ban chon (a/b): ");
    scanf(" %c", &chon_con);

    if (n == 0) {
        printf("Mang rong, khong the sap xep.\n");
        return;
    }

    switch (chon_con) {
        case 'a':
            sap_xep_giam_dan(arr, n);
            break;
        case 'b':
            sap_xep_tang_dan(arr, n);
            break;
        default:
            printf("Lua chon khong hop le.\n");
    }
}

void hien_thi_menu_con_tim_kiem(int arr[], int n) {
    int chon_con, phan_tu_tim;
    int vi_tri_tim;
    printf("\n--- MENU TIM KIEM ---\n");
    printf("a. Tim kiem tuyen tinh\n");
    printf("b. Tim kiem nhi phan\n");
    printf("Moi ban chon (a/b): ");
    scanf(" %c", &chon_con);
    
    if (n == 0) {
        printf("Mang rong, khong the tim kiem.\n");
        return;
    }

    printf("Nhap phan tu can tim: ");
    scanf("%d", &phan_tu_tim);

    switch (chon_con) {
        case 'a':
            vi_tri_tim = tim_tuyen_tinh(arr, n, phan_tu_tim);
            if (vi_tri_tim != -1) {
                printf("Tim thay phan tu %d tai vi tri (chi so) %d (tim tuyen tinh).\n", phan_tu_tim, vi_tri_tim);
            } else {
                printf("Khong tim thay phan tu %d trong mang (tim tuyen tinh).\n", phan_tu_tim);
            }
            break;
        case 'b':
            vi_tri_tim = tim_nhi_phan(arr, n, phan_tu_tim);
            if (vi_tri_tim != -1) {
                printf("Tim thay phan tu %d tai vi tri (chi so) %d (tim nhi phan).\n", phan_tu_tim, vi_tri_tim);
            } else {
                printf("Khong tim thay phan tu %d trong mang (tim nhi phan).\n", phan_tu_tim);
            }
            break;
        default:
            printf("Lua chon khong hop le.\n");
    }
}

