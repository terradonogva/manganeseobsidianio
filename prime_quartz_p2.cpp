#include "prime_quartz.hh"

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
