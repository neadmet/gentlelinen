#include "amber_summit.h"

void reverse_prefix_until_char() {
    std::string word = "abcdefd";
    char ch = 'd';
    std::size_t pos = word.find(ch);
    if (pos != std::string::npos) {
        for (std::size_t l = 0, r = pos; l < r; ++l, --r) std::swap(word[l], word[r]);
    }
    (void)word;
}

void detect_powerful_number() {
    int n = 3600;
    bool powerful = false;
    for (int a = 1; a * a <= n && !powerful; ++a) {
        if (n % (a * a) != 0) continue;
        int rest = n / (a * a);
        for (int b = 1; b * b * b <= rest; ++b) {
            if (b * b * b == rest) powerful = true;
        }
    }
    (void)powerful;
}

void find_circular_max_subarray() {
    int nums[8] = {5, -3, 5, -10, 3, 4, -1, 2};
    int total = 0, max_end = 0, max_sum = nums[0], min_end = 0, min_sum = nums[0];
    for (int x : nums) {
        total += x;
        max_end = (max_end > 0 ? max_end : 0) + x;
        if (max_end > max_sum) max_sum = max_end;
        min_end = (min_end < 0 ? min_end : 0) + x;
        if (min_end < min_sum) min_sum = min_end;
    }
    int circular = (max_sum < 0) ? max_sum : (total - min_sum > max_sum ? total - min_sum : max_sum);
    (void)circular;
}
