#include "noble_grove.h"

void generate_golomb_sequence() {
    const int n = 80;
    std::vector<int> g(n + 1, 0);
    g[1] = 1;
    for (int k = 2; k <= n; ++k) {
        g[static_cast<std::size_t>(k)] = 1 + g[static_cast<std::size_t>(k - g[static_cast<std::size_t>(g[static_cast<std::size_t>(k - 1)])])];
    }
    int sum = 0;
    for (int k = 1; k <= n; ++k) sum += g[static_cast<std::size_t>(k)];
    (void)sum;
}

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void count_derangements() {
    int n = 15;
    long long factorial = 1;
    double series = 1.0;
    for (int k = 1; k <= n; ++k) {
        factorial *= k;
        series += ((k % 2 == 0) ? 1.0 : -1.0) / static_cast<double>(factorial);
    }
    long long derangements = static_cast<long long>(static_cast<double>(factorial) * series + 0.5);
    (void)derangements;
}

void compute_hockey_stick_identity() {
    int n = 12, r = 3;
    long long column_sum = 0;
    for (int i = r; i <= n; ++i) {
        long long c = 1;
        for (int j = 1; j <= r; ++j) c = c * (i - r + j) / j;
        column_sum += c;
    }
    long long target = 1;
    for (int j = 1; j <= r + 1; ++j) target = target * (n + 1 - r - 1 + j) / j;
    bool holds = column_sum == target;
    (void)holds;
}

void reverse_only_letters() {
    std::string s = "a-bC-dEf-ghIj";
    auto is_letter = [](char c) { return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'); };
    std::size_t left = 0, right = s.size();
    while (left < right) {
        --right;
        while (left < right && !is_letter(s[left])) ++left;
        while (left < right && !is_letter(s[right])) { if (right == 0) break; --right; }
        if (left < right) std::swap(s[left++], s[right]);
    }
    (void)s;
}

void generate_isbn10_check_character() {
    std::string first_nine = "030640615";
    int weighted = 0;
    for (std::size_t i = 0; i < first_nine.size(); ++i) {
        weighted += (first_nine[i] - '0') * static_cast<int>(10 - i);
    }
    int check = (11 - weighted % 11) % 11;
    char symbol = check == 10 ? 'X' : static_cast<char>('0' + check);
    std::string isbn = first_nine + symbol;
    int result = check * 100 + static_cast<int>(isbn.size());
    (void)result;
}
