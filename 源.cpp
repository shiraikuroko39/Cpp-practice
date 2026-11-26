#include<bits/stdc++.h>
using namespace std;

int isPrime(int a) {
    if (a == 0||a==1) { return 1; }
    if (a == 2) { return 0; }
    for (int i = 2;i < a / i + 1;i++) {
        if (a % i == 0) { return 1; }
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int maxn = 0, minn = 100;
    string word;
    cin >> word;
    vector<int> cnt(26, 0);

    for (int i = 0;i < (int)word.size();i++) {
        cnt[word[i] - 'a'] += 1;
    }

    for (int i = 0;i < 26;i++) {
        if (cnt[i] > maxn) { maxn = cnt[i]; }
        if (cnt[i] != 0 && cnt[i] < minn) { minn = cnt[i]; }
    }

    if (isPrime(maxn - minn) == 0) { cout << "Lucky Word" << "\n" << maxn - minn; }
    else { cout << "No Answer" << "\n" << 0; }

    return 0;
}