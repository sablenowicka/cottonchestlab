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
