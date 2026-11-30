#include <stdio.h>

int main(void) {
    int input_num;
    long long total_sum = 0;

    if (scanf("%d", &input_num) != 1) {
        return 0;
    }

    // 負の数が入力された場合はNGと表示して終了する
    if (input_num < 0) {
        printf("NG");
        return 0;
    }

    // 1から入力値までのうち、3の倍数と5の倍数を除いた整数の合計を求める
    for (long long counter = 1; counter <= input_num; counter++) {
        // 3でも5でも割り切れない数だけを合計に加える
        if (counter % 3 != 0 && counter % 5 != 0) {
            total_sum += counter;
        }
    }

    printf("%lld", total_sum);
    return 0;
}
