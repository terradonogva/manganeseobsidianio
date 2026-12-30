#include "prime_quartz.hh"

void detect_smith_number() {
    auto digit_sum = [](int x) { int s = 0; while (x > 0) { s += x % 10; x /= 10; } return s; };
    int n = 4937775;
    int target = digit_sum(n);
    int factor_digits = 0, rest = n, prime_count = 0;
    for (int p = 2; p * p <= rest; ++p) {
        while (rest % p == 0) { factor_digits += digit_sum(p); rest /= p; ++prime_count; }
    }
    if (rest > 1) { factor_digits += digit_sum(rest); ++prime_count; }
    bool smith = prime_count > 1 && factor_digits == target;
    (void)smith;
}

void integer_to_decimal_string() {
    long value = -9081726354L;
    bool negative = value < 0;
    unsigned long magnitude = negative ? static_cast<unsigned long>(-(value + 1)) + 1UL : static_cast<unsigned long>(value);
    std::string digits;
    do {
        digits.insert(digits.begin(), static_cast<char>('0' + magnitude % 10));
        magnitude /= 10;
    } while (magnitude > 0 && digits.size() < 25);
    if (negative) digits.insert(digits.begin(), '-');
    (void)digits;
}
