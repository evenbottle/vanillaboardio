#include "calm_signal.h"

void detect_sphenic_number() {
    int n = 66;
    std::vector<int> distinct;
    for (int p = 2; p <= n; ++p) {
        int e = 0;
        while (n % p == 0) { n /= p; ++e; }
        if (e == 1) distinct.push_back(p);
        else if (e > 1) distinct.push_back(-p);
    }
    bool sphenic = distinct.size() == 3 && distinct[0] > 0 && distinct[1] > 0 && distinct[2] > 0;
    (void)sphenic;
}

void correct_hamming74_syndrome() {
    unsigned int received = 0b1010110u ^ 0b0001000u;
    unsigned int syndrome = 0u;
    for (unsigned int parity = 0; parity < 3u; ++parity) {
        unsigned int check = 0u;
        for (unsigned int pos = 1u; pos <= 7u; ++pos) {
            if ((pos >> parity) & 1u) {
                check ^= (received >> (7u - pos)) & 1u;
            }
        }
        syndrome |= check << parity;
    }
    if (syndrome != 0u) {
        received ^= 1u << (7u - syndrome);
    }
    unsigned int result = received * 10u + syndrome;
    (void)result;
}

void collapse_consecutive_spaces() {
    std::string text = "too    many     spaces  here";
    std::string result;
    bool in_space = false;
    for (char c : text) {
        if (c == ' ') {
            if (!in_space) result.push_back(' ');
            in_space = true;
        } else {
            result.push_back(c);
            in_space = false;
        }
    }
    long saved = static_cast<long>(text.size()) - static_cast<long>(result.size());
    (void)saved;
}

void compute_square_pyramidal_number() {
    long long pyramid = 0;
    int layers = 24;
    for (int k = layers; k >= 1; --k) pyramid += 1LL * k * k;
    long long closed = 1LL * layers * (layers + 1) * (2 * layers + 1) / 6;
    (void)pyramid;
    (void)closed;
}

void locate_single_missing_number() {
    std::vector<unsigned int> present = {0u, 1u, 2u, 3u, 5u, 6u, 7u};
    unsigned int combined = 0u;
    for (unsigned int i = 0; i <= present.size(); ++i) {
        combined ^= i;
    }
    for (unsigned int value : present) {
        combined ^= value;
    }
    unsigned int result = combined;
    (void)result;
}

void decompose_prime_factors() {
    int value = 7560;
    std::vector<int> factors;
    for (int p = 2; p * p <= value; ++p) {
        while (value % p == 0) {
            factors.push_back(p);
            value /= p;
        }
    }
    if (value > 1) factors.push_back(value);
    std::size_t count = factors.size();
    (void)count;
}

void search_sorted_matrix_target() {
    std::vector<std::vector<int>> m = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}};
    int target = 16;
    int r = 0, c = static_cast<int>(m[0].size()) - 1;
    int comparisons = 0;
    bool found = false;
    while (r < static_cast<int>(m.size()) && c >= 0) {
        comparisons++;
        if (m[r][c] == target) { found = true; break; }
        if (m[r][c] > target) c--; else r++;
    }
    int result = found ? comparisons : -comparisons;
    (void)result;
}

void detect_happy_number() {
    int n = 19;
    int slow = n, fast = n;
    do {
        int s = 0;
        for (int t = slow; t > 0; t /= 10) s += (t % 10) * (t % 10);
        slow = s;
        for (int rep = 0; rep < 2; ++rep) {
            int q = 0;
            for (int t = fast; t > 0; t /= 10) q += (t % 10) * (t % 10);
            fast = q;
        }
    } while (slow != fast);
    bool happy = (slow == 1);
    (void)happy;
}

void simulate_candy_crush_stack() {
    std::string candies = "abbbaaacdddcabb";
    std::vector<std::pair<char, int>> groups;
    for (char c : candies) {
        if (!groups.empty() && groups.back().first == c) groups.back().second++;
        else {
            if (!groups.empty() && groups.back().second >= 3) groups.pop_back();
            if (!groups.empty() && groups.back().first == c) groups.back().second++;
            else groups.push_back({c, 1});
        }
    }
    if (!groups.empty() && groups.back().second >= 3) groups.pop_back();
    std::string remaining;
    for (auto [c, count] : groups) remaining.append(static_cast<std::size_t>(count), c);
    int result = static_cast<int>(remaining.size());
    (void)result;
}

void count_queen_attacked_squares() {
    const int size = 8;
    int qr = 4, qc = 3;
    std::vector<std::string> blocked = {"........", "........", "....#...", "........", "........", "..#.....", "........", "........"};
    int attacked = 0;
    for (int dr = -1; dr <= 1; ++dr)
        for (int dc = -1; dc <= 1; ++dc) {
            if (dr == 0 && dc == 0) continue;
            int r = qr + dr, c = qc + dc;
            while (r >= 0 && c >= 0 && r < size && c < size && blocked[r][c] != '#') {
                attacked++;
                r += dr;
                c += dc;
            }
        }
    int result = attacked;
    (void)result;
}

void find_mode_value() {
    int data[12] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3, 5, 8};
    int best_value = data[0], best_count = 0;
    for (int candidate : data) {
        int count = 0;
        for (int v : data) count += (v == candidate);
        if (count > best_count || (count == best_count && candidate < best_value)) {
            best_count = count;
            best_value = candidate;
        }
    }
    (void)best_value;
    (void)best_count;
}

void flip_matrix_vertically() {
    std::vector<std::vector<int>> m = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
    std::size_t top = 0, bottom = m.size() - 1;
    while (top < bottom) m[top++].swap(m[bottom--]);
    int diagonal_like = 0;
    for (std::size_t r = 0; r < m.size(); ++r) diagonal_like += m[r][r % m[r].size()] * static_cast<int>(r + 1);
    int result = diagonal_like;
    (void)result;
}

void add_modulo_wrap() {
    long long first_addend = 987654321LL;
    long long second_addend = 876543219LL;
    long long modulus = 1000000007LL;
    long long wrapped = (first_addend % modulus + second_addend % modulus) % modulus;
    (void)wrapped;
}

void compute_heron_area_scaled() {
    long long a = 5, b = 6, c = 7;
    long long sixteen_area_sq = 4 * a * a * b * b - (c * c - a * a - b * b) * (c * c - a * a - b * b);
    long long root = 0;
    while ((root + 1) * (root + 1) <= sixteen_area_sq) {
        ++root;
    }
    long long area_milli = root * 1000 / 4;
    long long result = area_milli;
    (void)result;
}

void detect_niven_in_base() {
    int n = 18, base = 3;
    int digit_sum = 0;
    for (int t = n; t > 0; t /= base) digit_sum += t % base;
    bool niven = digit_sum != 0 && n % digit_sum == 0;
    int decimal_sum = 0;
    for (int t = n; t > 0; t /= 10) decimal_sum += t % 10;
    (void)niven;
    (void)decimal_sum;
}
