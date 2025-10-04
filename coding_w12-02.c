#include<stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int a = 5,b = 10;
    printf("Before swap: a = %d, b = %d\n",a,b);
    swap(&a,&b);
    printf("After  swap: a = %d, b = %d\n",a,b);
    return 0;
}
/*
ประกาศตัวแปร a = 5 b = 10
แสดงค่าของ a และ b ก่อนสลับค่า 
ใช้ฟังก์ชัน swap โดยส่งค่า address ของ a และ b ให้ swap เพื่อสลับค่ากัน
แสดงค่าของ a และ b หลังจากสลับค่ากัน (a = 10 b = 5)
จบการทำงานของโปรแกรม
*/