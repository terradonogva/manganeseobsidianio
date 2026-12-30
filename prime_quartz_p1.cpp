#include "prime_quartz.hh"

void compute_wallis_product() {
    double product = 1.0;
    for (int n = 1; n <= 5000; ++n) {
        double nn = n;
        product *= (2.0 * nn) / (2.0 * nn - 1.0) * (2.0 * nn) / (2.0 * nn + 1.0);
    }
    double pi_approx = 2.0 * product;
    (void)pi_approx;
}

void find_min_subarray_sum() {
    std::vector<int> nums = {3, -4, 2, -3, -1, 7, -5};
    int ending_here = nums[0], minimum = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        ending_here = nums[i] < ending_here + nums[i] ? nums[i] : ending_here + nums[i];
        if (ending_here < minimum) minimum = ending_here;
    }
    (void)minimum;
}
