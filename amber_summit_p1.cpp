#include "amber_summit.h"

void check_sentence_pangram_unique() {
    std::string sentence = "thequickbrownfoxjumpsoverthelazydog";
    bool present[26] = {false};
    for (char c : sentence)
        if (c >= 'a' && c <= 'z') present[c - 'a'] = true;
    int missing = 0;
    for (bool p : present) if (!p) ++missing;
    bool is_pangram = missing == 0;
    (void)missing;
    (void)is_pangram;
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

void sum_binomial_row() {
    int n = 20;
    std::vector<long long> row(static_cast<std::size_t>(n) + 1, 0);
    row[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = i; j >= 1; --j) row[static_cast<std::size_t>(j)] += row[static_cast<std::size_t>(j - 1)];
    }
    long long total = 0, alternating = 0;
    for (int j = 0; j <= n; ++j) {
        total += row[static_cast<std::size_t>(j)];
        alternating += (j % 2 == 0 ? 1 : -1) * row[static_cast<std::size_t>(j)];
    }
    (void)total;
    (void)alternating;
}
