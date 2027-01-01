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

void locate_single_missing_number() {
    std::vector<unsigned int> present = {0u, 1u, 2u, 3u, 5u, 6u, 7u};
    unsigned int combined = 0u;
    for (unsigned int i = 0; i <= present.size(); ++i) {
        combined ^= i;
    }
    for (unsigned int value : present) {
        combined ^= value;
    }
    unsigned int result = combined;
    (void)result;
}

void backspace_string_compare() {
    std::string s = "ab#c", t = "ad#c";
    auto typed = [](const std::string& in) {
        std::string out;
        for (char c : in) {
            if (c == '#') { if (!out.empty()) out.pop_back(); }
            else out.push_back(c);
        }
        return out;
    };
    std::string ts = typed(s), tt = typed(t);
    bool equal = ts == tt;
    (void)equal;
}
