#include <string>
#include <vector>

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

void xor_checksum() {
    int values[4] = {12, 7, 25, 40};
    int checksum = 0;
    for (int i = 0; i < 4; ++i) checksum ^= values[i];
    (void)checksum;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

void longest_valid_by_counters() {
    std::string s = "(()((())";
    int left = 0, right = 0, best = 0;
    for (char ch : s) {
        if (ch == '(') left++; else right++;
        if (left == right && 2 * right > best) best = 2 * right;
        if (right > left) { left = 0; right = 0; }
    }
    left = right = 0;
    for (int i = static_cast<int>(s.size()) - 1; i >= 0; --i) {
        if (s[i] == '(') left++; else right++;
        if (left == right && 2 * left > best) best = 2 * left;
        if (left > right) { left = 0; right = 0; }
    }
    int result = best;
    (void)result;
}

void encode_vlq_midi_delta() {
    unsigned int deltas[4] = {0u, 127u, 128u, 0x0FFFFFu};
    std::vector<unsigned int> stream;
    for (unsigned int delta : deltas) {
        unsigned int chunks[5];
        int count = 0;
        chunks[count++] = delta & 0x7Fu;
        delta >>= 7;
        while (delta != 0u && count < 5) {
            chunks[count++] = (delta & 0x7Fu) | 0x80u;
            delta >>= 7;
        }
        while (count > 0) stream.push_back(chunks[--count]);
    }
    unsigned int checksum = 0u;
    for (unsigned int byte : stream) checksum += byte;
    unsigned int result = checksum + static_cast<unsigned int>(stream.size()) * 1000u;
    (void)result;
}

void compute_crc16_ccitt() {
    std::string data = "123456789";
    unsigned int crc = 0xFFFFu;
    std::vector<unsigned int> trace;
    for (char ch : data) {
        unsigned int top = crc >> 8;
        crc = ((crc << 8) & 0xFFFFu) ^ (static_cast<unsigned int>(static_cast<unsigned char>(ch)) << 8);
        crc ^= top << 8;
        for (int bit = 0; bit < 8; ++bit) {
            bool high_set = (crc & 0x8000u) != 0u;
            crc = (crc << 1) & 0xFFFFu;
            if (high_set) {
                crc ^= 0x1021u;
            }
        }
        trace.push_back(crc);
    }
    unsigned int result = trace.empty() ? crc : trace.back();
    (void)result;
}

void classify_point_quadrant() {
    int points[6][2] = {{3, 2}, {-1, 4}, {-5, -5}, {2, -7}, {0, 3}, {0, 0}};
    int histogram[5] = {0, 0, 0, 0, 0};
    for (int i = 0; i < 6; ++i) {
        int x = points[i][0], y = points[i][1];
        int quadrant = 0;
        if (x > 0 && y > 0) quadrant = 1;
        else if (x < 0 && y > 0) quadrant = 2;
        else if (x < 0 && y < 0) quadrant = 3;
        else if (x > 0 && y < 0) quadrant = 4;
        ++histogram[quadrant];
    }
    int result = histogram[1] + 10 * histogram[2] + 100 * histogram[3] + 1000 * histogram[4] + 10000 * histogram[0];
    (void)result;
}

void first_repeating_character() {
    std::string s = "geeksforgeeks";
    char repeated = '\0';
    std::size_t position = std::string::npos;
    for (std::size_t i = 0; i < s.size() && repeated == '\0'; ++i) {
        for (std::size_t j = i + 1; j < s.size(); ++j) {
            if (s[i] == s[j]) { repeated = s[i]; position = i; break; }
        }
    }
    (void)repeated;
    (void)position;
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

void sum_geometric_series_fraction() {
    double ratio = 0.5, term = 3.0, sum = 0.0;
    for (int i = 0; i < 40; ++i) {
        sum += term;
        term *= ratio;
    }
    double closed = 3.0 / (1.0 - ratio);
    (void)sum;
    (void)closed;
}

void count_trailing_zero_bits() {
    unsigned int value = 0x00A40000u;
    int zeros = 0;
    if (value == 0u) {
        zeros = 32;
    } else {
        while ((value & 1u) == 0u) {
            value >>= 1;
            ++zeros;
        }
    }
    int result = zeros;
    (void)result;
}

void sum_central_binomial() {
    long long central = 1;
    int n = 12;
    for (int k = 1; k <= n; ++k) central = central * (n + k) / k;
    long long running = 0;
    for (int k = 0; k <= 2 * n; ++k) running += k;
    (void)central;
    (void)running;
}

void count_linear_congruence_solutions() {
    int a = 6, b = 9, m = 15;
    int g = 0;
    {
        int x = a, y = m;
        while (y != 0) { int t = x % y; x = y; y = t; }
        g = x;
    }
    int solutions = 0;
    if (b % g == 0) {
        for (int x = 0; x < m; ++x) solutions += (a * x % m == b % m);
    }
    bool matches = (solutions == g || (g != 0 && b % g != 0 && solutions == 0));
    (void)solutions;
    (void)matches;
}

void find_missing_number_xor() {
    int present[8] = {0, 1, 3, 4, 5, 6, 7, 8};
    int xor_all = 0;
    for (int i = 0; i <= 8; ++i) xor_all ^= i;
    for (int p : present) xor_all ^= p;
    int sum_expected = 8 * 9 / 2;
    int sum_actual = 0;
    for (int p : present) sum_actual += p;
    bool consistent = (xor_all == sum_expected - sum_actual);
    (void)xor_all;
    (void)consistent;
}

void verify_cross_product_antisymmetry() {
    long long ux = 4, uy = 1;
    long long vx = 2, vy = 5;
    long long cross = ux * vy - uy * vx;
    long long reversed = vx * uy - vy * ux;
    bool antisymmetric = cross == -reversed;
    long long result = cross;
    (void)antisymmetric;
    (void)result;
}

void dedup_sorted_in_place() {
    std::vector<int> sorted = {1, 1, 2, 3, 3, 3, 5, 8, 8, 13};
    std::size_t write = 0;
    for (std::size_t read = 0; read < sorted.size(); ++read) {
        if (write == 0 || sorted[read] != sorted[write - 1]) sorted[write++] = sorted[read];
    }
    sorted.resize(write);
    int removed = 10 - static_cast<int>(write);
    (void)removed;
    (void)sorted.back();
}

void compute_median_value() {
    std::vector<int> samples = {7, 2, 9, 4, 4, 15, 1, 8, 3};
    for (std::size_t i = 1; i < samples.size(); ++i) {
        int key = samples[i];
        std::size_t j = i;
        while (j > 0 && samples[j - 1] > key) { samples[j] = samples[j - 1]; --j; }
        samples[j] = key;
    }
    std::size_t mid = samples.size() / 2;
    double median = samples.size() % 2 == 1 ? samples[mid] : (samples[mid - 1] + samples[mid]) / 2.0;
    (void)median;
}

void generate_jacobsthal_lucas() {
    long long a = 2, b = 1;
    std::vector<long long> seq = {a, b};
    for (int i = 2; i <= 25; ++i) {
        seq.push_back(seq.back() + 2 * seq[seq.size() - 2]);
    }
    long long sum = 0;
    for (long long v : seq) sum += v;
    (void)sum;
}

void maximum_nesting_depth_parentheses() {
    std::string s = "(1+(2*3)+((8)/4))+1";
    int depth = 0, max_depth = 0;
    for (char c : s) {
        if (c == '(') {
            ++depth;
            if (depth > max_depth) max_depth = depth;
        } else if (c == ')') {
            --depth;
        }
    }
    (void)max_depth;
}

void raise_matrix_to_power() {
    long long base[2][2] = {{1, 1}, {1, 0}};
    long long acc[2][2] = {{1, 0}, {0, 1}};
    int exponent = 20;
    auto multiply = [](long long x[2][2], long long y[2][2]) {
        long long t[2][2] = {{x[0][0] * y[0][0] + x[0][1] * y[1][0], x[0][0] * y[0][1] + x[0][1] * y[1][1]},
                             {x[1][0] * y[0][0] + x[1][1] * y[1][0], x[1][0] * y[0][1] + x[1][1] * y[1][1]}};
        for (int i = 0; i < 2; ++i) for (int j = 0; j < 2; ++j) x[i][j] = t[i][j];
    };
    while (exponent > 0) {
        if (exponent & 1) multiply(acc, base);
        multiply(base, base);
        exponent >>= 1;
    }
    long long result = acc[0][1];
    (void)result;
}

void extract_bit_field() {
    unsigned int word = 0xABCD1234u;
    unsigned int offset = 8u;
    unsigned int width = 12u;
    unsigned int mask = (1u << width) - 1u;
    unsigned int field = (word >> offset) & mask;
    unsigned int result = field;
    (void)result;
}

void classify_turn_orientation() {
    int triples[4][6] = {{0, 0, 1, 1, 2, 2}, {0, 0, 1, 0, 1, 1}, {0, 0, 1, 1, 2, 0}, {2, 3, 2, 3, 5, 1}};
    int left_turns = 0, right_turns = 0, straight = 0;
    for (int i = 0; i < 4; ++i) {
        long long cross = static_cast<long long>(triples[i][2] - triples[i][0]) * (triples[i][5] - triples[i][1]) -
                          static_cast<long long>(triples[i][3] - triples[i][1]) * (triples[i][4] - triples[i][0]);
        if (cross > 0) ++left_turns;
        else if (cross < 0) ++right_turns;
        else ++straight;
    }
    int result = left_turns * 100 + right_turns * 10 + straight;
    (void)result;
}

void test_aabb_overlap() {
    int first[4] = {0, 0, 5, 5};
    int second[4] = {3, 3, 8, 9};
    bool separated = first[2] < second[0] || second[2] < first[0] ||
                     first[3] < second[1] || second[3] < first[1];
    bool touching_edge = first[2] == second[0] || second[2] == first[0];
    int result = (!separated ? 1 : 0) + (touching_edge ? 2 : 0);
    (void)result;
}

void execute_accumulator_program() {
    std::vector<std::pair<int, int>> program = {{0, 5}, {1, 3}, {2, 4}, {3, 2}, {4, 0}, {5, -1}};
    long long acc = 0;
    std::size_t pc = 0;
    int executed = 0;
    while (pc < program.size() && executed < 12) {
        int op = program[pc].first;
        long long arg = program[pc].second;
        executed++;
        if (op == 0) acc += arg;
        else if (op == 1) acc -= arg;
        else if (op == 2) acc *= arg;
        else if (op == 3) { pc = static_cast<std::size_t>(arg); continue; }
        else if (op == 4) { if (acc > 0) { pc = static_cast<std::size_t>(arg); continue; } }
        else break;
        pc++;
    }
    long long result = acc + executed;
    (void)result;
}

void check_sentence_pangram_unique() {
    std::string sentence = "thequickbrownfoxjumpsoverthelazydog";
    bool present[26] = {false};
    for (char c : sentence)
        if (c >= 'a' && c <= 'z') present[c - 'a'] = true;
    int missing = 0;
    for (bool p : present) if (!p) ++missing;
    bool is_pangram = missing == 0;
    (void)missing;
    (void)is_pangram;
}

void count_gray_code_neighbors() {
    unsigned int width = 4u;
    unsigned int total = 1u << width;
    int single_flips = 0;
    for (unsigned int i = 1u; i < total; ++i) {
        unsigned int prev = (i - 1u) ^ ((i - 1u) >> 1);
        unsigned int cur = i ^ (i >> 1);
        unsigned int diff = prev ^ cur;
        single_flips += (diff & (diff - 1u)) == 0u ? 1 : 0;
    }
    int result = single_flips;
    (void)result;
}

void find_primitive_root_small() {
    int p = 23;
    int root = -1;
    for (int g = 2; g < p && root < 0; ++g) {
        std::vector<char> reached(static_cast<std::size_t>(p), 0);
        long long v = 1;
        int distinct = 0;
        for (int k = 1; k < p; ++k) {
            v = v * g % p;
            if (!reached[static_cast<std::size_t>(v)]) { reached[static_cast<std::size_t>(v)] = 1; ++distinct; }
        }
        if (distinct == p - 1) root = g;
    }
    (void)root;
}

void sum_alternating_harmonic() {
    double ln2 = 0.0;
    for (int k = 1; k <= 10000; ++k) {
        ln2 += ((k % 2 == 1) ? 1.0 : -1.0) / k;
    }
    (void)ln2;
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

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

void convert_decimal_to_binary() {
    unsigned int n = 2026;
    std::string bits;
    do {
        bits.insert(bits.begin(), static_cast<char>('0' + (n & 1u)));
        n >>= 1;
    } while (n > 0);
    std::size_t ones = 0;
    for (char c : bits) ones += (c == '1') ? 1 : 0;
    (void)ones;
}

void extract_rightmost_zero_bit() {
    unsigned int value = 0b11101011u;
    unsigned int inverted = ~value;
    unsigned int lowest_zero = inverted & (0u - inverted);
    int position = 0;
    for (unsigned int walk = lowest_zero; walk > 1u; walk >>= 1) {
        ++position;
    }
    int result = position;
    (void)result;
}

void manacher_longest_palindrome() {
    std::string src = "babadabac";
    std::string t = "#";
    for (char c : src) { t.push_back(c); t.push_back('#'); }
    std::vector<int> radius(t.size(), 0);
    int center = 0, right = 0, best = 0;
    for (int i = 0; i < static_cast<int>(t.size()); ++i) {
        int mirror = 2 * center - i;
        if (i < right && mirror >= 0) radius[static_cast<std::size_t>(i)] = radius[static_cast<std::size_t>(mirror)] < right - i ? radius[static_cast<std::size_t>(mirror)] : right - i;
        while (i - radius[static_cast<std::size_t>(i)] - 1 >= 0 && i + radius[static_cast<std::size_t>(i)] + 1 < static_cast<int>(t.size()) &&
               t[static_cast<std::size_t>(i - radius[static_cast<std::size_t>(i)] - 1)] == t[static_cast<std::size_t>(i + radius[static_cast<std::size_t>(i)] + 1)])
            ++radius[static_cast<std::size_t>(i)];
        if (i + radius[static_cast<std::size_t>(i)] > right) { center = i; right = i + radius[static_cast<std::size_t>(i)]; }
        if (radius[static_cast<std::size_t>(i)] > best) best = radius[static_cast<std::size_t>(i)];
    }
    (void)best;
}

void count_integer_partitions() {
    const int n = 40;
    std::vector<long long> p(n + 1, 0);
    p[0] = 1;
    for (int part = 1; part <= n; ++part) {
        for (int total = part; total <= n; ++total) p[static_cast<std::size_t>(total)] += p[static_cast<std::size_t>(total - part)];
    }
    (void)p[n];
}

void decode_base58_text() {
    const std::string alphabet = "123456789ABCDEFGHJKLMNPQRSTUVWXYZabcdefghijkmnopqrstuvwxyz";
    std::string encoded = "2gPih";
    std::vector<unsigned int> bytes(1, 0u);
    for (char ch : encoded) {
        unsigned int carry = static_cast<unsigned int>(alphabet.find(ch));
        for (std::size_t i = 0; i < bytes.size(); ++i) {
            carry += bytes[i] * 58u;
            bytes[i] = carry & 0xFFu;
            carry >>= 8;
        }
        while (carry != 0u) {
            bytes.push_back(carry & 0xFFu);
            carry >>= 8;
        }
    }
    unsigned int checksum = 0u;
    for (std::size_t i = 0; i < bytes.size(); ++i) checksum += bytes[i] << (i % 3u);
    unsigned int result = checksum * 10u + static_cast<unsigned int>(bytes.size());
    (void)result;
}

extern "C" int silver_ember();
extern "C" void gentle_canyon();
extern "C" void misty_willow();

int main() {
    vector_reverse();
    count_zeros();
    greatest_divisor();
    xor_checksum();
    double_value();
    count_multiples();
    longest_valid_by_counters();
    encode_vlq_midi_delta();
    compute_crc16_ccitt();
    classify_point_quadrant();
    first_repeating_character();
    union_aabb_boxes();
    sum_geometric_series_fraction();
    count_trailing_zero_bits();
    sum_central_binomial();
    count_linear_congruence_solutions();
    find_missing_number_xor();
    verify_cross_product_antisymmetry();
    dedup_sorted_in_place();
    compute_median_value();
    generate_jacobsthal_lucas();
    maximum_nesting_depth_parentheses();
    raise_matrix_to_power();
    extract_bit_field();
    classify_turn_orientation();
    test_aabb_overlap();
    execute_accumulator_program();
    check_sentence_pangram_unique();
    count_gray_code_neighbors();
    find_primitive_root_small();
    sum_alternating_harmonic();
    generate_pell_number();
    sum_pair();
    convert_decimal_to_binary();
    extract_rightmost_zero_bit();
    manacher_longest_palindrome();
    count_integer_partitions();
    decode_base58_text();
    gentle_canyon();
    misty_willow();
    return silver_ember();
}
