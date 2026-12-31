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
