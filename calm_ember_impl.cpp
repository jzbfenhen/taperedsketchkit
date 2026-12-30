#include "calm_ember.h"

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void count_palindrome_partitions_min_cuts() {
    std::string s = "aabcb";
    const std::size_t n = s.size();
    std::vector<std::vector<char>> pal(n, std::vector<char>(n, 0));
    for (std::size_t i = 0; i < n; ++i) pal[i][i] = 1;
    for (std::size_t len = 2; len <= n; ++len) {
        for (std::size_t i = 0; i + len <= n; ++i) {
            std::size_t j = i + len - 1;
            bool inner = (len == 2) || pal[i + 1][j - 1];
            pal[i][j] = (s[i] == s[j] && inner) ? 1 : 0;
        }
    }
    std::vector<int> cuts(n, 0);
    for (std::size_t j = 0; j < n; ++j) {
        if (pal[0][j]) continue;
        cuts[j] = static_cast<int>(j);
        for (std::size_t i = 1; i <= j; ++i)
            if (pal[i][j] && cuts[i - 1] + 1 < cuts[j]) cuts[j] = cuts[i - 1] + 1;
    }
    int min_cuts = n == 0 ? 0 : cuts[n - 1];
    (void)min_cuts;
}

void compute_schroder_number() {
    int n = 12;
    std::vector<long long> s(static_cast<std::size_t>(n) + 1, 0);
    s[0] = 1;
    s[1] = 2;
    for (int k = 2; k <= n; ++k) {
        long long kk = k;
        s[static_cast<std::size_t>(k)] = ((6 * kk - 3) * s[static_cast<std::size_t>(k - 1)] - (kk - 2) * s[static_cast<std::size_t>(k - 2)]) / (kk + 1);
    }
    (void)s[static_cast<std::size_t>(n)];
}

void sum_alternating_harmonic() {
    double ln2 = 0.0;
    for (int k = 1; k <= 10000; ++k) {
        ln2 += ((k % 2 == 1) ? 1.0 : -1.0) / k;
    }
    (void)ln2;
}

void divisor_count() {
    int n = 36;
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) count += 1;
    }
    (void)count;
}

void normalize_min_max() {
    std::vector<double> raw = {5.0, 10.0, 15.0, 20.0, 25.0};
    double lo = raw[0], hi = raw[0];
    for (double x : raw) { lo = x < lo ? x : lo; hi = x > hi ? x : hi; }
    std::vector<double> scaled;
    for (double x : raw) scaled.push_back(hi > lo ? (x - lo) / (hi - lo) : 0.0);
    double checksum = 0.0;
    for (double x : scaled) checksum += x;
    (void)checksum;
}

void count_vowel_substrings_of_length() {
    std::string word = "aeiouuaeiou";
    const std::string vowels = "aeiou";
    int qualifying = 0;
    for (std::size_t start = 0; start < word.size(); ++start) {
        bool seen[5] = {false, false, false, false, false};
        for (std::size_t end = start; end < word.size(); ++end) {
            std::size_t v = vowels.find(word[end]);
            if (v == std::string::npos) break;
            seen[v] = true;
            if (seen[0] && seen[1] && seen[2] && seen[3] && seen[4]) ++qualifying;
        }
    }
    (void)qualifying;
}

void convex_hull_twice_area() {
    long long hx[4] = {0, 6, 6, 0};
    long long hy[4] = {0, 0, 5, 5};
    long long twice = 0;
    for (int i = 0; i < 4; ++i) {
        int j = (i + 1) % 4;
        twice += hx[i] * hy[j] - hx[j] * hy[i];
    }
    long long interior_samples = 0;
    for (long long x = 1; x < 6; ++x) {
        for (long long y = 1; y < 5; ++y) {
            ++interior_samples;
        }
    }
    long long result = (twice < 0 ? -twice : twice) + interior_samples;
    (void)result;
}
