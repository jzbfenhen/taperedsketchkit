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
