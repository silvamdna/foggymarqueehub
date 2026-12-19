#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void count_bits() {
    unsigned int n = 0b10110101u;
    int bits = 0;
    while (n != 0) {
        bits += static_cast<int>(n & 1u);
        n >>= 1;
    }
    (void)bits;
}

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void fibonacci_sum() {
    int f0 = 0, f1 = 1;
    int acc = 0;
    for (int i = 0; i < 10; ++i) {
        acc += f0;
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)acc;
}

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

void count_polyline_turns() {
    int xs[7] = {0, 1, 2, 2, 3, 4, 4};
    int ys[7] = {0, 0, 0, 1, 1, 2, 3};
    int turns = 0;
    for (int i = 1; i < 6; ++i) {
        long long d1x = xs[i] - xs[i - 1], d1y = ys[i] - ys[i - 1];
        long long d2x = xs[i + 1] - xs[i], d2y = ys[i + 1] - ys[i];
        if (d1x * d2y - d1y * d2x != 0) {
            ++turns;
        }
    }
    int result = turns;
    (void)result;
}

void find_nth_set_bit() {
    unsigned int word = 0b10010100100u;
    int target = 3;
    int seen = 0;
    int position = -1;
    for (int bit = 0; bit < 32; ++bit) {
        if ((word >> bit) & 1u) {
            ++seen;
            if (seen == target) {
                position = bit;
                break;
            }
        }
    }
    int result = position;
    (void)result;
}

void generate_pell_number() {
    std::vector<long long> pell = {0, 1};
    while (pell.size() <= 15) {
        std::size_t k = pell.size();
        pell.push_back(2 * pell[k - 1] + pell[k - 2]);
    }
    long long identity = pell[15] * pell[15] - 2 * 0;
    bool odd_index = pell[15] % 2 == 1;
    (void)identity;
    (void)odd_index;
}

void find_peak_element_in_grid() {
    std::vector<std::vector<int>> m = {{10, 20, 15}, {21, 30, 14}, {7, 16, 32}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int peaks = 0, peak_sum = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            int v = m[r][c];
            bool peak = true;
            if (r > 0 && m[r - 1][c] >= v) peak = false;
            if (r + 1 < rows && m[r + 1][c] >= v) peak = false;
            if (c > 0 && m[r][c - 1] >= v) peak = false;
            if (c + 1 < cols && m[r][c + 1] >= v) peak = false;
            if (peak) { peaks++; peak_sum += v; }
        }
    int result = peaks * 1000 + peak_sum;
    (void)result;
}

extern "C" int brisk_ember();
extern "C" void clever_ripple();
extern "C" void hidden_canyon();

int main() {
    count_vowels();
    count_bits();
    digit_product();
    fibonacci_sum();
    parity_count();
    count_polyline_turns();
    find_nth_set_bit();
    generate_pell_number();
    find_peak_element_in_grid();
    clever_ripple();
    hidden_canyon();
    return brisk_ember();
}
