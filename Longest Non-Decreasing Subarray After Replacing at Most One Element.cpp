
#include <bits/stdc++.h>
using namespace std;

int longestNonDecreasing(vector<int>& a) {
    int n = a.size();

    if (n <= 2) return n;

    vector<int> left(n, 1), right(n, 1);

    // Longest non-decreasing subarray ending at i
    for (int i = 1; i < n; i++) {
        if (a[i - 1] <= a[i]) {
            left[i] = left[i - 1] + 1;
        }
    }

    // Longest non-decreasing subarray starting at i
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] <= a[i + 1]) {
            right[i] = right[i + 1] + 1;
        }
    }

    int ans = 1;

    // Without replacement
    for (int i = 0; i < n; i++) {
        ans = max(ans, left[i]);
    }

    // Replace at most one element
    for (int i = 0; i < n; i++) {
        int l = (i > 0) ? left[i - 1] : 0;
        int r = (i < n - 1) ? right[i + 1] : 0;

        // Extend from either side
        ans = max(ans, max(l, r) + 1);

        // Connect both sides
        if (i > 0 && i < n - 1 &&
            a[i - 1] <= a[i + 1]) {
            ans = max(ans, l + 1 + r);
        }
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << longestNonDecreasing(a) << '\n';

    return 0;
}
