#include <stdio.h>

// ฟังก์ชันที่ใช้ pointer เพื่อคูณค่าใน array ด้วย 2
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) *= 2;  // ใช้ pointer เข้าถึงและแก้ไขค่าทีละตัว
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};  // กำหนด array เริ่มต้น
    int size = 5;

    // แสดงค่าก่อนเปลี่ยน
    printf("Before: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // เรียกใช้ฟังก์ชันเพื่อแก้ไข array
    doubleArray(arr, size);

    // แสดงค่าหลังเปลี่ยน
    printf("After:  ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
