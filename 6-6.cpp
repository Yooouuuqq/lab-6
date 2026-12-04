#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    int n;
    std::cout << "Введите количество элементов: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Список пуст\n";
        return 0;
    }

    std::vector<double> nums(n);
    std::cout << "Введите элементы: ";
    for (int i = 0; i < n; ++i) {
        std::cin >> nums[i];
    }

    std::sort(nums.begin(), nums.end());

    double median;45
    if (n % 2 != 0) {
        median = nums[n / 2];
    } else {
        median = (nums[n / 2 - 1] + nums[n / 2]) / 2.0;
    }

    std::cout << std::fixed << std::setprecision(1);
    std::cout << "Отсортированный список: ";
    for (double x : nums) std::cout << x << " ";
    std::cout << "\nМедиана: " << median << "\n";

    return 0;
}