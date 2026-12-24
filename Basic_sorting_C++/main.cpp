#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    int n;
    std::cout << "How many numbers? ";
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "Invalid input\n";
        return 1;
    }

    std::vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        std::cout << "Number " << i + 1 << ": ";
        std::cin >> nums[i];
    }

    std::sort(nums.begin(), nums.end());
    long sum = std::accumulate(nums.begin(), nums.end(), 0L);

    std::cout << "Sorted:";
    for (int x : nums) {
        std::cout << ' ' << x;
    }
    std::cout << "\nSum: " << sum << '\n';
}
