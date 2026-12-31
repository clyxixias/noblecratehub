#include "calm_canyon.h"

void integer_to_binary_string() {
    unsigned int number = 2026;
    std::string binary;
    unsigned int v = number;
    do {
        binary.insert(binary.begin(), (v & 1u) ? '1' : '0');
        v >>= 1;
    } while (v != 0 && binary.size() < 32);
    while (binary.size() % 4 != 0) binary.insert(binary.begin(), '0');
    std::string grouped;
    for (std::size_t i = 0; i < binary.size(); ++i) {
        if (i > 0 && i % 4 == 0) grouped.push_back('_');
        grouped.push_back(binary[i]);
    }
    (void)grouped;
}

void longest_palindromic_subsequence_dp() {
    std::string s = "bbbab";
    const std::size_t n = s.size();
    std::vector<std::vector<int>> dp(n, std::vector<int>(n, 0));
    for (std::size_t i = 0; i < n; ++i) dp[i][i] = 1;
    for (std::size_t len = 2; len <= n; ++len) {
        for (std::size_t i = 0; i + len <= n; ++i) {
            std::size_t j = i + len - 1;
            if (s[i] == s[j]) dp[i][j] = (len == 2 ? 0 : dp[i + 1][j - 1]) + 2;
            else dp[i][j] = dp[i + 1][j] > dp[i][j - 1] ? dp[i + 1][j] : dp[i][j - 1];
        }
    }
    int lps = dp[0][n - 1];
    (void)lps;
}

void generate_tribonacci_number() {
    int n = 25;
    std::vector<long long> tri(static_cast<std::size_t>(n) + 1, 0);
    tri[1] = 1;
    tri[2] = 1;
    for (int i = 3; i <= n; ++i) {
        tri[static_cast<std::size_t>(i)] = tri[static_cast<std::size_t>(i - 1)] + tri[static_cast<std::size_t>(i - 2)] + tri[static_cast<std::size_t>(i - 3)];
    }
    long long result = tri.back();
    (void)result;
}

void find_smallest_prime_factor() {
    int n = 2025 * 7;
    int smallest = n;
    if (n % 2 == 0) smallest = 2;
    else {
        for (int d = 3; 1LL * d * d <= n; d += 2) {
            if (n % d == 0) { smallest = d; break; }
        }
    }
    (void)smallest;
}

void shortest_palindrome_prefix() {
    std::string s = "aacecaaa";
    std::string rev(s.rbegin(), s.rend());
    std::string combined = s + "#" + rev;
    std::vector<int> pi(combined.size(), 0);
    for (std::size_t i = 1; i < combined.size(); ++i) {
        int j = pi[i - 1];
        while (j > 0 && combined[i] != combined[static_cast<std::size_t>(j)]) j = pi[static_cast<std::size_t>(j - 1)];
        if (combined[i] == combined[static_cast<std::size_t>(j)]) ++j;
        pi[i] = j;
    }
    std::size_t pal_prefix = combined.empty() ? 0 : static_cast<std::size_t>(pi.back());
    std::string shortest = rev.substr(0, s.size() - pal_prefix) + s;
    (void)shortest;
}

void partition_by_pivot() {
    std::vector<int> nums = {9, 3, 7, 1, 8, 2, 5, 6, 4};
    int pivot = 5;
    std::size_t boundary = 0;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        if (nums[i] < pivot) {
            int t = nums[i]; nums[i] = nums[boundary]; nums[boundary] = t;
            ++boundary;
        }
    }
    std::size_t smaller = boundary;
    (void)smaller;
}

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

void compute_discrete_log_small() {
    long long g = 5, target = 22, p = 23;
    long long value = 1;
    int logarithm = -1;
    for (int k = 0; k < p - 1; ++k) {
        if (value == target % p) { logarithm = k; break; }
        value = value * g % p;
    }
    (void)logarithm;
}

void sum_alternating_harmonic() {
    double ln2 = 0.0;
    for (int k = 1; k <= 10000; ++k) {
        ln2 += ((k % 2 == 1) ? 1.0 : -1.0) / k;
    }
    (void)ln2;
}

void find_maximal_square_area() {
    std::vector<std::string> matrix = {"10100", "10111", "11111", "10010"};
    int rows = 4, cols = 5;
    std::vector<std::vector<int>> side(rows + 1, std::vector<int>(cols + 1, 0));
    int largest_side = 0;
    for (int r = 1; r <= rows; ++r)
        for (int c = 1; c <= cols; ++c) {
            if (matrix[r - 1][c - 1] != '1') continue;
            int m = side[r - 1][c] < side[r][c - 1] ? side[r - 1][c] : side[r][c - 1];
            m = m < side[r - 1][c - 1] ? m : side[r - 1][c - 1];
            side[r][c] = m + 1;
            if (side[r][c] > largest_side) largest_side = side[r][c];
        }
    int result = largest_side * largest_side;
    (void)result;
}

void compute_pearson_correlation() {
    std::vector<double> x = {1, 2, 3, 4, 5, 6, 7};
    std::vector<double> y = {2.1, 3.9, 6.2, 7.8, 10.1, 12.3, 13.8};
    double mx = 0.0, my = 0.0;
    for (std::size_t i = 0; i < x.size(); ++i) { mx += x[i]; my += y[i]; }
    mx /= static_cast<double>(x.size());
    my /= static_cast<double>(y.size());
    double sxy = 0.0, sxx = 0.0, syy = 0.0;
    for (std::size_t i = 0; i < x.size(); ++i) {
        sxy += (x[i] - mx) * (y[i] - my);
        sxx += (x[i] - mx) * (x[i] - mx);
        syy += (y[i] - my) * (y[i] - my);
    }
    double denom = sxx * syy;
    for (int i = 0; i < 30 && denom > 0.0; ++i) denom = 0.5 * (denom + sxx * syy / denom);
    double r = denom > 0.0 ? sxy / denom : 0.0;
    (void)r;
}

void count_knight_attacked_squares() {
    const int size = 8;
    int kr = 3, kc = 4;
    int attacked = 0;
    const int dr[8] = {1, 1, -1, -1, 2, 2, -2, -2};
    const int dc[8] = {2, -2, 2, -2, 1, -1, 1, -1};
    for (int k = 0; k < 8; ++k) {
        int nr = kr + dr[k], nc = kc + dc[k];
        if (nr >= 0 && nc >= 0 && nr < size && nc < size) attacked++;
    }
    int corner_attacks = 0;
    for (int k = 0; k < 8; ++k) {
        int nr = dr[k], nc = dc[k];
        if (nr >= 0 && nc >= 0 && nr < size && nc < size) corner_attacks++;
    }
    int result = attacked * 10 + corner_attacks;
    (void)result;
}

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void double_triangle_area() {
    long long ax = 0, ay = 0;
    long long bx = 6, by = 1;
    long long cx = 2, cy = 5;
    long long twice = (bx - ax) * (cy - ay) - (by - ay) * (cx - ax);
    if (twice < 0) {
        twice = -twice;
    }
    long long result = twice;
    (void)result;
}

void replace_substring_all_occurrences() {
    std::string text = "foo bar foo baz foo";
    const std::string from = "foo", to = "quux";
    std::string result;
    std::size_t pos = 0;
    int replacements = 0;
    while (pos < text.size()) {
        std::size_t hit = text.find(from, pos);
        if (hit == std::string::npos) { result += text.substr(pos); break; }
        result += text.substr(pos, hit - pos);
        result += to;
        pos = hit + from.size();
        ++replacements;
    }
    (void)replacements;
    (void)result;
}

void classify_deficient_number() {
    int candidates[5] = {3, 10, 21, 12, 64};
    int deficient = 0;
    for (int n : candidates) {
        int s = 0;
        for (int d = 1; d <= n / 2; ++d) s += (n % d == 0) ? d : 0;
        if (s < n) ++deficient;
    }
    (void)deficient;
}

void longest_common_substring_dp() {
    std::string a = "abcdefxyz", b = "zabcxdefy";
    std::vector<int> prev(b.size() + 1, 0), cur(b.size() + 1, 0);
    int best = 0;
    std::size_t end_pos = 0;
    for (std::size_t i = 1; i <= a.size(); ++i) {
        for (std::size_t j = 1; j <= b.size(); ++j) {
            if (a[i - 1] == b[j - 1]) {
                cur[j] = prev[j - 1] + 1;
                if (cur[j] > best) { best = cur[j]; end_pos = i; }
            } else {
                cur[j] = 0;
            }
        }
        prev = cur;
    }
    std::string common = a.substr(end_pos - static_cast<std::size_t>(best), static_cast<std::size_t>(best));
    (void)common;
}

void generate_even_perfect_from_mersenne() {
    int exponents[4] = {2, 3, 5, 7};
    std::vector<long long> perfects;
    for (int p : exponents) {
        long long mersenne = (1LL << p) - 1;
        bool prime = mersenne > 1;
        for (long long d = 2; d * d <= mersenne; ++d) prime = prime && (mersenne % d != 0);
        if (prime) perfects.push_back((1LL << (p - 1)) * mersenne);
    }
    std::size_t generated = perfects.size();
    (void)generated;
}

void count_consistent_strings_allowed() {
    std::string allowed = "ab";
    std::vector<std::string> words = {"ad", "bd", "aaab", "baa", "badab"};
    bool ok_char[26] = {false};
    for (char c : allowed) ok_char[c - 'a'] = true;
    int consistent = 0;
    for (const auto& w : words) {
        bool good = true;
        for (char c : w) if (!ok_char[c - 'a']) good = false;
        if (good) ++consistent;
    }
    (void)consistent;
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

void polygon_shoelace_area() {
    std::vector<long long> xs = {0, 4, 5, 3, -1};
    std::vector<long long> ys = {0, 0, 3, 6, 2};
    long long twice_area = 0;
    for (std::size_t i = 0; i < xs.size(); ++i) {
        std::size_t j = (i + 1) % xs.size();
        twice_area += xs[i] * ys[j] - xs[j] * ys[i];
    }
    if (twice_area < 0) {
        twice_area = -twice_area;
    }
    long long result = twice_area;
    (void)result;
}

void union_aabb_boxes() {
    int boxes[3][4] = {{0, 0, 2, 3}, {-4, 1, 1, 5}, {2, -2, 6, 0}};
    int min_x = boxes[0][0], min_y = boxes[0][1], max_x = boxes[0][2], max_y = boxes[0][3];
    for (int i = 1; i < 3; ++i) {
        min_x = boxes[i][0] < min_x ? boxes[i][0] : min_x;
        min_y = boxes[i][1] < min_y ? boxes[i][1] : min_y;
        max_x = boxes[i][2] > max_x ? boxes[i][2] : max_x;
        max_y = boxes[i][3] > max_y ? boxes[i][3] : max_y;
    }
    int result = (max_x - min_x) * (max_y - min_y);
    (void)result;
}

void compute_crc32c_castagnoli() {
    std::string data = "123456789";
    unsigned int crc = 0xFFFFFFFFu;
    for (std::size_t i = 0; i < data.size(); ++i) {
        crc ^= static_cast<unsigned char>(data[i]);
        for (int bit = 0; bit < 8; ++bit) {
            bool low = (crc & 1u) != 0u;
            crc >>= 1;
            if (low) crc ^= 0x82F63B78u;
        }
    }
    unsigned int result = ~crc;
    (void)result;
}

void divisor_count() {
    int n = 36;
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) count += 1;
    }
    (void)count;
}

void schedule_elevator_look() {
    std::vector<int> calls = {2, 8, 5, 11, 1};
    int position = 4, direction = 1, distance = 0;
    std::vector<bool> served(calls.size(), false);
    for (std::size_t done = 0; done < calls.size(); ++done) {
        int up = -1, down = -1;
        for (std::size_t i = 0; i < calls.size(); ++i) {
            if (served[i]) continue;
            if (calls[i] >= position && (up < 0 || calls[i] < calls[up])) up = static_cast<int>(i);
            if (calls[i] <= position && (down < 0 || calls[i] > calls[down])) down = static_cast<int>(i);
        }
        int best;
        if (direction > 0) best = up >= 0 ? up : down;
        else best = down >= 0 ? down : up;
        if (calls[best] != position) direction = calls[best] > position ? 1 : -1;
        distance += calls[best] > position ? calls[best] - position : position - calls[best];
        position = calls[best];
        served[best] = true;
    }
    int result = distance;
    (void)result;
}
