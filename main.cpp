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

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

void half_value() {
    int x = 85;
    int half = x / 2;
    (void)half;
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

extern "C" int swift_thorn();
extern "C" void subtle_orbit();
extern "C" void silver_kite();
extern "C" void misty_orbit();

int main() {
    gcd_triple();
    vector_reverse();
    geometric_sum();
    absolute_diff();
    text_contains();
    count_multiples();
    alternate_sum();
    half_value();
    count_knight_minimum_moves();
    count_vowel_substrings_of_length();
    subtle_orbit();
    silver_kite();
    misty_orbit();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
    return swift_thorn();
}
