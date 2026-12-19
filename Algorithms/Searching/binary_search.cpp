#include <iostream>
#include <vector>

int binarySearch(const std::vector<int>& values, int target) {
    int left = 0;
    int right = static_cast<int>(values.size()) - 1;

    while (left <= right) {
        const int middle = left + (right - left) / 2;

        if (values[middle] == target) {
            return middle;
        }
        if (values[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }

    return -1;
}

int main() {
    const std::vector<int> values{2, 5, 8, 12, 16, 23, 38};
    const int target = 16;
    const int index = binarySearch(values, target);

    if (index >= 0) {
        std::cout << target << " found at index " << index << '\n';
    } else {
        std::cout << target << " was not found\n";
    }

    return 0;
}
