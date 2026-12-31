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

void compute_matrix_trace_value() {
    std::vector<std::vector<int>> m = {{3, 1, 4, 1}, {5, 9, 2, 6}, {5, 3, 5, 8}, {9, 7, 9, 3}};
    int main_trace = 0, anti_trace = 0;
    std::size_t n = m.size();
    for (std::size_t i = 0; i < n; ++i) {
        main_trace += m[i][i];
        anti_trace += m[i][n - 1 - i];
    }
    int result = main_trace * 100 + anti_trace;
    (void)result;
}

void add_two_matrices() {
    std::vector<std::vector<int>> a = {{1, 2, 3}, {4, 5, 6}};
    std::vector<std::vector<int>> b = {{7, -2, 0}, {1, 3, -6}};
    std::vector<std::vector<int>> sum(2, std::vector<int>(3, 0));
    long long total = 0;
    for (std::size_t r = 0; r < a.size(); ++r)
        for (std::size_t c = 0; c < a[r].size(); ++c) {
            sum[r][c] = a[r][c] + b[r][c];
            total += sum[r][c] * static_cast<long long>(r + c + 1);
        }
    long long result = total;
    (void)result;
}

void clear_highest_set_bit() {
    unsigned int value = 0x0034AB00u;
    unsigned int smeared = value;
    smeared |= smeared >> 1;
    smeared |= smeared >> 2;
    smeared |= smeared >> 4;
    smeared |= smeared >> 8;
    smeared |= smeared >> 16;
    unsigned int highest = smeared ^ (smeared >> 1);
    unsigned int result = value & ~highest;
    (void)result;
}

void three_sum_closest_value() {
    std::vector<int> nums = {-1, 2, 1, -4, 5, 3};
    for (std::size_t i = 1; i < nums.size(); ++i)
        for (std::size_t j = i; j > 0 && nums[j] < nums[j - 1]; --j) std::swap(nums[j], nums[j - 1]);
    int target = 1;
    int closest = nums[0] + nums[1] + nums[2];
    for (std::size_t i = 0; i + 2 < nums.size(); ++i) {
        std::size_t lo = i + 1, hi = nums.size() - 1;
        while (lo < hi) {
            int sum = nums[i] + nums[lo] + nums[hi];
            int diff = sum - target, best_diff = closest - target;
            if ((diff < 0 ? -diff : diff) < (best_diff < 0 ? -best_diff : best_diff)) closest = sum;
            if (sum < target) ++lo;
            else if (sum > target) --hi;
            else { lo = hi; }
        }
    }
    (void)closest;
}

void check_rotation_of_string() {
    std::string a = "waterbottle", b = "erbottlewat";
    bool rotation = false;
    if (a.size() == b.size() && !a.empty()) {
        std::string doubled = a + a;
        rotation = doubled.find(b) != std::string::npos;
    }
    int shift = -1;
    for (std::size_t k = 0; k < a.size() && rotation; ++k) {
        if (a.substr(k) + a.substr(0, k) == b) { shift = static_cast<int>(k); break; }
    }
    (void)rotation;
    (void)shift;
}
