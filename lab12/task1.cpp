#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols)) {
        std::cout << "ERR: Invalid input\n";
        return 1;
    }
    if (rows < 1 || rows > 6 || cols < 1 || cols > 6) {
        std::cout << "ERR: Dimensions out of range\n";
        return 1;
    }

    std::vector<std::vector<int>> m(rows, std::vector<int>(cols, 0));

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> m[i][j])) {
                std::cout << "ERR: Invalid input\n";
                return 1;
            }
            if (m[i][j] < -100 || m[i][j] > 100) {
                std::cout << "ERR: Temperature out of range\n";
                return 1;
            }
        }
    }

    int key;
    if (!(std::cin >> key)) {
        std::cout << "ERR: Invalid input\n";
        return 1;
    }
    if (key < -100 || key > 100) {
        std::cout << "ERR: Key out of range\n";
        return 1;
    }

    std::cout << "Matrix " << rows << " X " << cols << ":\n";
    for (int i = 0; i < rows; ++i) {
        int rowValue = 0;
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << m[i][j];
            if (m[i][j] < 0) {
                rowValue += m[i][j];
            }
        }
        std::cout << " | " << rowValue << "\n";
    }
    std::cout << std::string(cols * 5, '-') << "\n";

    for (int j = 0; j < cols; ++j) {
        int colValue = 0;
        for (int i = 0; i < rows; ++i) {
            if (m[i][j] % 2 == 0) {
                ++colValue;
            }
        }
        std::cout << std::setw(5) << colValue;
    }
    std::cout << "\n";

    bool isFound = false;
    int foundRow = -1, foundCol = -1;
    int comparisons = 0;

    for (int j = 0; j < cols && !isFound; ++j) {
        for (int i = 0; i < rows && !isFound; ++i) {
            ++comparisons;
            if (m[i][j] == key) {
                isFound = true;
                foundRow = i;
                foundCol = j;
            }
        }
    }

    if (isFound) {
        std::cout << "Key " << key << ": [" << foundRow << "][" << foundCol << "], Comparisons "
                  << comparisons << "\n";
    } else {
        std::cout << "Key " << key << ": Not found, Comparisons " << comparisons << "\n";
    }

    if (rows != cols) {
        std::cout << "Not Square: diagonals and transpose skipped\n";
        return 0;
    }

    int partValue = 0;  // під головною (j < i): кількість t > 0
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (j < i && m[i][j] > 0) {
                ++partValue;
            }
        }
    }
    std::cout << "Below main count = " << partValue << "\n";

    int swaps = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = i + 1; j < cols; ++j) {
            int temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
            ++swaps;
        }
    }

    std::cout << "Transposed, Swaps " << swaps << ":\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << m[i][j];
        }
        std::cout << "\n";
    }

    return 0;
}
