#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<cctype>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N = 0;
	string line, all;
	getline(cin, all);

	for (int i = 0;i < (int)all.size();i++) {
		if (all[i] != '-') { line += all[i]; }
	}

	for (int i = 0;i < (int)line.size() - 1;i++) {
		N += ((int)(line[i] - '0')) * (i + 1);
	}

	int n = N % 11;
	char m;
	if (n == 10) {
		m = 'X';
	}
	else {
		m = '0' + n;
	}

	if (m == line[(int)line.size() - 1]) {
		cout << "Right";
	}
	else {
		cout << line[0] << '-' << line[1] << line[2] << line[3] << '-' << line[4] << line[5] << line[6] << line[7] <<line[8]<< '-' << m;
	}

	return 0;
}