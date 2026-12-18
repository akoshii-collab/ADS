#include <iostream>
#include <string>
using namespace std;

int calls = 0;

void gen(int n, int open, int close, string s) {
    ++calls;
    if ((int)s.size() == 2 * n) { cout << s << " "; return; }
    if (open < n) gen(n, open + 1, close, s + "(");
    if (close < open) gen(n, open, close + 1, s + ")");
}

int main() {
    int n;
    cin >> n;
    gen(n, 0, 0, "");
    cout << "\ncalls: " << calls << endl;
}