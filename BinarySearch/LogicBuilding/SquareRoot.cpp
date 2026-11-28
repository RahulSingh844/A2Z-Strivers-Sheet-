#include <iostream>
using namespace std;

int mySqrt(int n) {
    int low = 0;
    int high = n;
    int ans = 0;

    while (low <= high) {
        long long mid = low + (high - low) / 2;
        long long val = mid * mid;

        if (val == n) {
            return mid;
        }
        else if (val < n) {
            low = mid + 1;
            ans = mid;
        }
        else {
            high = mid - 1;
        }
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    cout << mySqrt(n) << endl;

    return 0;
}