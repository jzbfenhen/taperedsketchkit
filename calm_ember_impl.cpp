#include "calm_ember.h"

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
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
