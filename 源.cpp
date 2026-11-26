#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, x, l, r;
    cin >> n;
    vector<int> pre(n + 1, 0);

    for (int i = 1;i <= n;i++) {
        cin >> x;
        pre[i] = pre[i - 1] + x;
    }

    cin >> m;
    for (int i = 0;i < m;i++) {
        cin >> l >> r;
        cout << pre[r] - pre[l - 1] << "\n";
    }

    return 0;
}