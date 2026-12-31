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
