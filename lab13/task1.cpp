#include <iomanip>
#include <iostream>

int main() {
    int R = 0, C = 0;

    if (!(std::cin >> R >> C)) {
        std::cout << "ERR: Invalid dimensions input\n";
        return 1;
    }
    if (R < 1 || R > 31 || C < 1 || C > 24) {
        std::cout << "ERR: Dimensions out of range\n";
        return 1;
    }

    int* a = new int[R * C];

    for (int i = 0; i < R; ++i) {
        for (int j = 0; j < C; ++j) {
            int val = 0;
            if (!(std::cin >> val)) {
                std::cout << "ERR: Invalid temperature input\n";
                delete[] a;
                return 1;
            }
            if (val < -100 || val > 100) {
                std::cout << "ERR: Temperature out of range\n";
                delete[] a;
                return 1;
            }
            a[i * C + j] = val;
        }
    }

    int bRows = R;
    int bCols = C;
    int* b = new int[bRows * bCols];

    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            b[i * bCols + j] = a[(R - 1 - i) * C + (C - 1 - j)];
        }
    }

    std::cout << "B (" << bRows << " x " << bCols << "):\n";
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            std::cout << std::setw(6) << b[i * bCols + j];
        }
        std::cout << '\n';
    }

    bool* keep = new bool[R];
    int k = 0;

    for (int i = 0; i < R; ++i) {
        int rowSum = 0;
        for (int j = 0; j < C; ++j) {
            rowSum += a[i * C + j];
        }
        if (rowSum % 2 == 0) {
            keep[i] = true;
            ++k;
        } else {
            keep[i] = false;
        }
    }

    int* s = nullptr;
    if (k > 0) {
        s = new int[k * C];
        int sRow = 0;
        for (int i = 0; i < R; ++i) {
            if (keep[i]) {
                for (int j = 0; j < C; ++j) {
                    s[sRow * C + j] = a[i * C + j];
                }
                ++sRow;
            }
        }
    }

    std::cout << "S (" << k << " x " << C << "):\n";
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < C; ++j) {
            std::cout << std::setw(6) << s[i * C + j];
        }
        std::cout << '\n';
    }

    delete[] s;
    delete[] keep;
    delete[] b;
    delete[] a;

    return 0;
}
