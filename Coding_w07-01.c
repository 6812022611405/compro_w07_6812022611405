#include <stdio.h>

int main() {
    float score = 65;   // กำหนดคะแนน midterm
    float final_score;

    if (score >= 50) {
        final_score = score * 1.05;   // คิด 5% ของคะแนนจริง
    } else {
        final_score = score;
    }

    printf("Final score: %.2f\n", final_score);
    printf("End of evaluation\n"); //แสดงข้อความจบการคำนวณ

    return 0;
}