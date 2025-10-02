#include <stdio.h>

// ฟังก์ชันสำหรับสลับค่าระหว่าง a และ b โดยใช้ pointer
void swap(int *a, int *b) {
    int temp = *a;  // เก็บค่าของ a ไว้ชั่วคราว
    *a = *b;        // กำหนดค่าของ b ให้กับ a
    *b = temp;      // กำหนดค่าชั่วคราว (a เดิม) ให้กับ b
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap โดยส่งที่อยู่ของ a และ b
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
