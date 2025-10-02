#include <stdio.h>

int main() {
    int x = 10;
    int *ptr;

    // แสดงค่าก่อนเปลี่ยน
    printf("Before: x = %d\n", x);

    // กำหนดให้ pointer ชี้ไปที่ตัวแปร x
    ptr = &x;

    // ใช้ pointer เปลี่ยนค่าของ x เป็น 20
    *ptr = 20;

    // แสดงค่าหลังเปลี่ยน
    printf("After: x = %d\n", x);

    return 0;
}
