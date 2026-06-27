#include <iostream>
#include <vector>

void inputArray(std::vector<double>& arr, int n) {
    std::cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i) {
        std::cout << "a[" << i + 1 << "] = ";
        std::cin >> arr[i];
    }
}

void outputArray(const std::vector<double>& arr) {
    std::cout << "Array: ";
    for (double num : arr) {
        std::cout << num << " ";
    }           
    std::cout << "\n";
}

double calculateSum(const std::vector<double>& arr) {
    double sum = 0.0;
    for (double num : arr) {
        sum += num;
    }
    return sum;
}

void startProgram() {
    int n;
    std::cout << "Enter n: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Error: Invalid size!\n";
        return;
    }

    std::vector<double> arr(n);

    inputArray(arr, n);
    outputArray(arr);

    double l = calculateSum(arr);
    std::cout << "Result l = " << l << "\n";
}

int main() {
    startProgram();
    return 0;
}