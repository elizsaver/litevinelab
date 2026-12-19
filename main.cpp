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
    gentle_canyon();
    misty_willow();
    return silver_ember();
}
