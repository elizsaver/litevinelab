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

extern "C" int silver_ember();
extern "C" void gentle_canyon();
extern "C" void misty_willow();

int main() {
    vector_reverse();
    count_zeros();
    gentle_canyon();
    misty_willow();
    return silver_ember();
    return silver_ember();
}
