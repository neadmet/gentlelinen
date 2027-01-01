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

void count_and_say_sequence_term() {
    std::string term = "1";
    for (int round = 1; round < 7; ++round) {
        std::string next;
        for (std::size_t i = 0; i < term.size();) {
            std::size_t j = i;
            while (j < term.size() && term[j] == term[i]) ++j;
            next += std::to_string(j - i);
            next.push_back(term[i]);
            i = j;
        }
        term = next;
    }
    (void)term;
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
