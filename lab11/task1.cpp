#include <iostream>

using namespace std;

int main() {
    const int kCapacity = 11;
    const int kScaleSize = 12;

    int n;

    if (!(cin >> n) || n < 0 || n > 10) {
        cout << "ERR: Invalid n\n";
        return 1;
    }

    int temps[kCapacity];
    for (int i = 0; i < n; ++i) {
        if (!(cin >> temps[i]) || temps[i] < -100 || temps[i] > 100) {
            cout << "ERR: Invalid temperature\n";
            return 1;
        }
    }

    int K;
    if (!(cin >> K) || K < -100 || K > 100) {
        cout << "ERR: Invalid key K\n";
        return 1;
    }

    int selected[kCapacity];
    int k = 0;
    for (int i = 0; i < n; ++i) {
        if (temps[i] > 5) {
            selected[k++] = temps[i];
        }
    }

    cout << "Selected (" << k << "):";
    for (int i = 0; i < k; ++i) {
        cout << " " << selected[i];
    }
    cout << "\n";

    int writeIdx = 0;
    for (int i = 0; i < n; ++i) {
        if (temps[i] % 3 != 0) {
            temps[writeIdx++] = temps[i];
        }
    }
    n = writeIdx;

    cout << "Changed (" << n << "):";
    for (int i = 0; i < n; ++i) {
        cout << " " << temps[i];
    }
    cout << "\n";

    int linearIdx = -1;
    int comparisons = 0;
    for (int i = 0; i < n; ++i) {
        comparisons++;
        if (temps[i] == K) {
            linearIdx = i;
            break;
        }
    }
    cout << "Linear: Index " << linearIdx << ", Comparisons " << comparisons << "\n";

    int scale[kScaleSize];
    for (int i = 0; i < kScaleSize; ++i) {
        scale[i] = i * i - 50;
    }

    for (int i = 1; i < kScaleSize; ++i) {
        if (scale[i] <= scale[i - 1]) {
            cout << "ERR: Scale is not increasing\n";
            return 2;
        }
    }

    cout << "Scale:";
    for (int i = 0; i < kScaleSize; ++i) {
        cout << " " << scale[i];
    }
    cout << "\n";

    int binaryIdx = -1;
    int steps = 0;
    int low = 0;
    int high = kScaleSize - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        steps++;
        if (scale[mid] == K) {
            binaryIdx = mid;
            break;
        } else if (scale[mid] < K) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    cout << "Binary: Index " << binaryIdx << ", Steps " << steps << "\n";

    return 0;
}
