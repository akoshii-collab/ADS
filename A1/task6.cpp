#include <iostream>
using namespace std;

int moves = 0;

void hanoi(int n, char a, char c, char b) {
    if (n == 0) return;
    hanoi(n - 1, a, b, c);
    cout << "disk " << n << ": " << a << " -> " << c << endl;
    ++moves;
    hanoi(n - 1, b, c, a);
}

int main() {
    int n;
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    cout << moves << endl;
}