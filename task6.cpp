#include <iostream>
#include <vector>

void inputArray(std::vector<int>& arr, int n, char name) {
    std::cout << "Enter elements for array " << name << ":\n";
    for (int i = 0; i < n; ++i) {
        std::cout << name << "[" << i + 1 << "] = ";
        std::cin >> arr[i];
    }
}

void outputArray(const std::vector<int>& arr, char name) {
    std::cout << "Array " << name << ": ";
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

int countNegatives(const std::vector<int>& arr) {
    int count = 0;
    for (int num : arr) {
        if (num < 0) {
            count++;
        }
    }
    return count;
}

void runComparison() {
    int n;
    std::cout << "Enter the size of arrays (n): ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Invalid size!\n";
        return;
    }

    std::vector<int> a(n);
    std::vector<int> b(n);

    inputArray(a, n, 'a');
    inputArray(b, n, 'b');

    std::cout << "\n--- Results ---\n";
    outputArray(a, 'a');
    outputArray(b, 'b');

    int negA = countNegatives(a);
    int negB = countNegatives(b);

    std::cout << "Negative numbers in array a: " << negA << "\n";
    std::cout << "Negative numbers in array b: " << negB << "\n";

    if (negA > negB) {
        std::cout << "Array a has more negative values.\n";
    } else if (negB > negA) {
        std::cout << "Array b has more negative values.\n";
    } else {
        std::cout << "Both arrays have the same number of negative values.\n";
    }
}

int main() {
    runComparison();
    return 0;
}