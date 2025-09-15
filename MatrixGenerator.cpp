#include <fstream>
#include <iomanip>
#include <random>
#include <iostream>

int main() {
    int m, p, n;
    double minVal, maxVal;

    // Ask user for sizes
    std::cout << "Enter number of rows for A (m): ";
    std::cin >> m;
    std::cout << "Enter number of columns for A / rows for B (p): ";
    std::cin >> p;
    std::cout << "Enter number of columns for B (n): ";
    std::cin >> n;

    // Ask user for random range
    std::cout << "Enter minimum random value: ";
    std::cin >> minVal;
    std::cout << "Enter maximum random value: ";
    std::cin >> maxVal;

    std::ofstream out("input.txt");
    if (!out.is_open()) {
        std::cerr << "Error: Could not open file for writing.\n";
        return 1;
    }

    // Random number generator
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dist(minVal, maxVal);

    // ===== Matrix A: m x p =====
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            out << std::fixed << std::setprecision(1) << dist(gen);
            if (j < p - 1) out << " ";
        }
        out << "\n";
    }

    out << "\n"; // blank line separator

    // ===== Matrix B: p x n =====
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < n; j++) {
            out << std::fixed << std::setprecision(1) << dist(gen);
            if (j < n - 1) out << " ";
        }
        out << "\n";
    }

    out.close();

    std::cout << "Generated input.txt with A(" << m << "x" << p
        << ") and B(" << p << "x" << n << ") "
        << "with values between " << minVal
        << " and " << maxVal << ".\n";

    return 0;
}
