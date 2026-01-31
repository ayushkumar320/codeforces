#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
    cin.ignore();
	string op;
	int x = 0;
	while (n--) {
		cin >> op;
		// if (op == "X++" || op == "x++" || op == "++X" || op == "++x") {
		// 	++x;
		// } else if (op == "X--" || op == "x--" || op == "--X" || op == "--x") {
		// 	--x;
		// }

        // Since it can be any order
        if(op[1] == '+') {
            ++x;
        } else if(op[1] == '-') {
            --x;
        }
	}
	cout << x;
	return 0;
}