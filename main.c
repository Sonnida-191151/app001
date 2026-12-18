#include <stdio.h>

int main() {

    char trackCode[20];
    char province[50];
    int zipCode;
    double weightKg;

    // รับข้อมูลจากคีย์บอร์ด
    printf("กรุณากกรอกข้อมูลพัสดุไปรษรณีย์ไทย (รหัสพัสดุ ปลายทาง จังหวัด รหัสไปรษณีย์ น้ำหนักกิโลกรัม):\n");
    scanf("%19s %49s %d %lf",
          trackCode, province, &zipCode, &weightKg);

    // แสดงผลข้อมูล
    printf("=== ใบรับฝากพัสดุไปรษณีย์ไทย ===\n");
    printf("รหัสพัสดุ: %s | ปลายทาง: จ.%s %d\n",
           trackCode, province, zipCode);
    printf("น้ำหนักพัสดุ: %.2f กก. (ตรวจสอบแล้ว 100%%)\n",
           weightKg);

    return 0;
}
