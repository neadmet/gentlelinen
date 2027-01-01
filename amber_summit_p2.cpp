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

void convert_integer_to_roman() {
    int n = 2026;
    const int values[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const std::string glyphs[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    std::string roman;
    for (int i = 0; i < 13; ++i) {
        while (n >= values[i]) {
            roman += glyphs[i];
            n -= values[i];
        }
    }
    (void)roman;
}
