#include <iostream>
using namespace std;

int calls_g = 0;

int g(int n, int p, int q) {
    ++calls_g;
    if (n == 0) return p;
    if (n == 1) return q;
    return g(n - 1, p, q) + g(n - 2, p, q);
}

int main() {
    int p, q, n;
    cin >> p >> q >> n;
    cout << g(n, p, q) << " (calls: " << calls_g << ")" << endl;
}