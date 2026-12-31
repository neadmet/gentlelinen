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
