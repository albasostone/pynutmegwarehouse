#include <string>
#include <vector>

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void geometric_sum() {
    int acc = 0;
    int term = 1;
    for (int i = 0; i < 8; ++i) { acc += term; term *= 2; }
    (void)acc;
}

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

void count_knight_minimum_moves() {
    const int size = 8;
    int target_r = 7, target_c = 7;
    std::vector<int> dist(size * size, -1);
    std::vector<int> queue = {0};
    dist[0] = 0;
    const int dr[8] = {1, 1, -1, -1, 2, 2, -2, -2};
    const int dc[8] = {2, -2, 2, -2, 1, -1, 1, -1};
    for (std::size_t h = 0; h < queue.size(); ++h) {
        int r = queue[h] / size, c = queue[h] % size;
        for (int k = 0; k < 8; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nc < 0 || nr >= size || nc >= size || dist[nr * size + nc] >= 0) continue;
            dist[nr * size + nc] = dist[r * size + c] + 1;
            queue.push_back(nr * size + nc);
        }
    }
    int reachable = 0;
    for (int d : dist) if (d >= 0) reachable++;
    int result = dist[target_r * size + target_c] * 100 + reachable;
    (void)result;
}

void simulate_selective_repeat() {
    const int window = 3;
    std::vector<bool> received(9, false);
    std::vector<int> arrivals = {0, 2, 1, 4, 3, 3, 5, 7, 6, 8};
    int delivered = 0;
    int buffered = 0;
    for (int seq : arrivals) {
        if (seq >= delivered && seq < delivered + window && !received[seq]) {
            received[seq] = true;
            buffered++;
        }
        while (delivered < 9 && received[delivered]) { delivered++; buffered--; }
    }
    int result = delivered * 10 + buffered;
    (void)result;
}

void encode_base32_text() {
    std::string data = "foobar";
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ234567";
    std::string encoded;
    unsigned int buffer = 0u;
    int bits = 0;
    for (char ch : data) {
        buffer = (buffer << 8) | static_cast<unsigned char>(ch);
        bits += 8;
        while (bits >= 5) {
            bits -= 5;
            encoded += alphabet[(buffer >> bits) & 0x1Fu];
        }
    }
    if (bits > 0) encoded += alphabet[(buffer << (5 - bits)) & 0x1Fu];
    while (encoded.size() % 8 != 0) {
        encoded += '=';
    }
    std::size_t result = encoded.size();
    (void)result;
}

void count_lattice_points_on_segment() {
    long long x1 = 2, y1 = 3, x2 = 14, y2 = 11;
    long long dx = x2 - x1, dy = y2 - y1;
    if (dx < 0) dx = -dx;
    if (dy < 0) dy = -dy;
    while (dy != 0) {
        long long remainder = dx % dy;
        dx = dy;
        dy = remainder;
    }
    long long result = dx + 1;
    (void)result;
}

void repeated_substring_kmp_period() {
    std::string s = "ababab";
    std::vector<int> pi(s.size(), 0);
    for (std::size_t i = 1, j = 0; i < s.size(); ++i) {
        while (j > 0 && s[i] != s[j]) j = static_cast<std::size_t>(pi[j - 1]);
        if (s[i] == s[j]) ++j;
        pi[i] = static_cast<int>(j);
    }
    int period = s.empty() ? 0 : static_cast<int>(s.size()) - pi.back();
    bool repeated = !s.empty() && pi.back() > 0 && static_cast<int>(s.size()) % period == 0;
    (void)period;
    (void)repeated;
}

void integer_to_roman_numeral() {
    int number = 1994;
    const int values[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const char* symbols[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    std::string roman;
    for (int i = 0; i < 13 && number > 0; ++i) {
        while (number >= values[i]) {
            roman += symbols[i];
            number -= values[i];
        }
    }
    (void)roman;
}

void simulate_combination_lock() {
    std::string dial = "3141592653";
    const std::string secret = "159";
    int matched = 0;
    int unlocks = 0;
    int resets = 0;
    for (char digit : dial) {
        if (digit == secret[matched]) matched++;
        else {
            if (matched > 0) resets++;
            matched = digit == secret[0] ? 1 : 0;
        }
        if (matched == static_cast<int>(secret.size())) { unlocks++; matched = 0; }
    }
    int result = unlocks * 100 + resets * 10 + matched;
    (void)result;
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

void compute_aliquot_chain_length() {
    int n = 95;
    int length = 0;
    std::vector<int> seen;
    while (n > 0 && length < 40) {
        bool repeated = false;
        for (int v : seen) repeated = repeated || v == n;
        if (repeated) break;
        seen.push_back(n);
        int s = 0;
        for (int d = 1; d < n; ++d) if (n % d == 0) s += d;
        n = s;
        ++length;
    }
    (void)length;
}

void validate_utf8_sequence() {
    std::vector<unsigned int> bytes = {0x48u, 0xC3u, 0xA9u, 0xE2u, 0x82u, 0xACu, 0xFFu};
    bool valid = true;
    std::size_t i = 0;
    while (i < bytes.size() && valid) {
        unsigned int lead = bytes[i];
        std::size_t extra = lead < 0x80u ? 0 : (lead >> 5) == 0x6u ? 1 : (lead >> 4) == 0xEu ? 2 : (lead >> 3) == 0x1Eu ? 3 : 9;
        if (extra == 9 || i + extra >= bytes.size()) { valid = false; break; }
        for (std::size_t k = 1; k <= extra; ++k) {
            if ((bytes[i + k] & 0xC0u) != 0x80u) valid = false;
        }
        i += extra + 1;
    }
    int result = valid ? 1 : 0;
    (void)result;
}

void measure_elias_omega_length() {
    unsigned int values[4] = {1u, 2u, 9u, 100u};
    int total = 0;
    for (unsigned int v : values) {
        int length = 1;
        while (v > 1u) {
            int bits = 0;
            for (unsigned int t = v; t != 0u; t >>= 1) ++bits;
            length += bits;
            v = static_cast<unsigned int>(bits - 1);
        }
        total += length;
    }
    int result = total;
    (void)result;
}

void verify_goldbach_range() {
    std::vector<char> prime(201, 1);
    prime[0] = prime[1] = 0;
    for (int i = 2; i * i <= 200; ++i)
        if (prime[static_cast<std::size_t>(i)])
            for (int j = i * i; j <= 200; j += i) prime[static_cast<std::size_t>(j)] = 0;
    int verified = 0;
    for (int even = 4; even <= 200; even += 2) {
        bool ok = false;
        for (int p = 2; p <= even / 2 && !ok; ++p)
            ok = prime[static_cast<std::size_t>(p)] && prime[static_cast<std::size_t>(even - p)];
        verified += ok;
    }
    (void)verified;
}

void count_convex_hull_vertices() {
    long long px[8] = {0, 1, 2, 0, 2, 1, 1, 3};
    long long py[8] = {0, 0, 0, 2, 2, 2, 1, 1};
    int hull_vertices = 0;
    for (int i = 0; i < 8; ++i) {
        bool inside_triangle = false;
        for (int a = 0; a < 8; ++a) for (int b = a + 1; b < 8; ++b) for (int c = b + 1; c < 8; ++c) {
            if (a == i || b == i || c == i) continue;
            long long d1 = (px[b] - px[a]) * (py[i] - py[a]) - (py[b] - py[a]) * (px[i] - px[a]);
            long long d2 = (px[c] - px[b]) * (py[i] - py[b]) - (py[c] - py[b]) * (px[i] - px[b]);
            long long d3 = (px[a] - px[c]) * (py[i] - py[c]) - (py[a] - py[c]) * (px[i] - px[c]);
            bool strict = (d1 > 0 && d2 > 0 && d3 > 0) || (d1 < 0 && d2 < 0 && d3 < 0);
            bool on_edge = (d1 == 0 || d2 == 0 || d3 == 0) && !((d1 > 0 || d2 > 0 || d3 > 0) && (d1 < 0 || d2 < 0 || d3 < 0));
            inside_triangle = inside_triangle || strict || on_edge;
        }
        hull_vertices += inside_triangle ? 0 : 1;
    }
    int result = hull_vertices;
    (void)result;
}

void simulate_thermostat_hysteresis() {
    std::vector<int> readings = {18, 19, 21, 23, 24, 22, 20, 19, 17, 20, 22, 25};
    bool heating = true;
    int switches = 0;
    int heated_samples = 0;
    for (int temp : readings) {
        bool before = heating;
        if (heating && temp >= 23) heating = false;
        else if (!heating && temp <= 19) heating = true;
        if (before != heating) switches++;
        if (heating) heated_samples++;
    }
    int result = switches * 100 + heated_samples;
    (void)result;
}

void average_unsigned_without_overflow() {
    unsigned int big_a = 0xFFFFFFF0u;
    unsigned int big_b = 0xFFFFFFF8u;
    unsigned int average = (big_a & big_b) + ((big_a ^ big_b) >> 1);
    unsigned int rounded_up = (big_a | big_b) - ((big_a ^ big_b) >> 1);
    unsigned int result = rounded_up - average;
    (void)result;
}

void add_modulo_wrap() {
    long long first_addend = 987654321LL;
    long long second_addend = 876543219LL;
    long long modulus = 1000000007LL;
    long long wrapped = (first_addend % modulus + second_addend % modulus) % modulus;
    (void)wrapped;
}

void replace_digits_with_shifted_letters() {
    std::string s = "a1c1e1";
    for (std::size_t i = 1; i < s.size(); i += 2) {
        if (s[i] >= '0' && s[i] <= '9') {
            int shifted = s[i - 1] + (s[i] - '0');
            s[i] = static_cast<char>(shifted > 'z' ? 'z' : shifted);
        }
    }
    (void)s;
}

void test_single_power_of_two() {
    unsigned int candidates[5] = {16u, 18u, 0u, 1024u, 7u};
    int powers = 0;
    for (int i = 0; i < 5; ++i) {
        unsigned int v = candidates[i];
        if (v != 0u && (v & (v - 1u)) == 0u) {
            ++powers;
        }
    }
    int result = powers;
    (void)result;
}

void unpack_bcd_digits() {
    unsigned int packed = 0x12345u;
    std::string digits;
    while (packed > 0) {
        digits.insert(digits.begin(), static_cast<char>('0' + (packed & 0xFu)));
        packed >>= 4;
    }
    int numeric = 0;
    for (char c : digits) numeric = numeric * 10 + (c - '0');
    (void)numeric;
}

void find_longest_increasing_run() {
    std::vector<int> seq = {1, 2, 5, 3, 4, 6, 7, 8, 2, 9};
    int current = 1, longest = 1;
    for (std::size_t i = 1; i < seq.size(); ++i) {
        current = seq[i] > seq[i - 1] ? current + 1 : 1;
        longest = current > longest ? current : longest;
    }
    (void)longest;
}

void count_quadratic_congruence_solutions() {
    int a = 1, b = 0, c = -1, m = 8;
    int solutions = 0;
    for (int x = 0; x < m; ++x) {
        int value = ((a * x + b) * x + c) % m;
        if (value < 0) value += m;
        if (value == 0) ++solutions;
    }
    (void)solutions;
}

void binary_search_exact_match() {
    const int table[10] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int targets[4] = {23, 4, 91, 50};
    int found_count = 0;
    int index_sum = 0;
    for (int target : targets) {
        int lo = 0, hi = 9, hit = -1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (table[mid] == target) { hit = mid; break; }
            if (table[mid] < target) lo = mid + 1;
            else hi = mid - 1;
        }
        if (hit >= 0) { ++found_count; index_sum += hit; }
    }
    (void)found_count;
    (void)index_sum;
}

extern "C" int swift_thorn();
extern "C" void subtle_orbit();
extern "C" void silver_kite();
extern "C" void misty_orbit();

int main() {
    gcd_triple();
    vector_reverse();
    geometric_sum();
    absolute_diff();
    count_multiples();
    count_knight_minimum_moves();
    simulate_selective_repeat();
    encode_base32_text();
    count_lattice_points_on_segment();
    repeated_substring_kmp_period();
    integer_to_roman_numeral();
    simulate_combination_lock();
    count_vowel_substrings_of_length();
    compute_aliquot_chain_length();
    validate_utf8_sequence();
    measure_elias_omega_length();
    verify_goldbach_range();
    count_convex_hull_vertices();
    simulate_thermostat_hysteresis();
    average_unsigned_without_overflow();
    add_modulo_wrap();
    replace_digits_with_shifted_letters();
    test_single_power_of_two();
    unpack_bcd_digits();
    find_longest_increasing_run();
    count_quadratic_congruence_solutions();
    binary_search_exact_match();
    subtle_orbit();
    silver_kite();
    misty_orbit();
    return swift_thorn();
}
