#include <iostream>
using namespace std;

int calls_f1 = 0;
int calls_f2 = 0;

int f1(int a, int n, int m) {
    ++calls_f1;
    if (n == 0) return 1 % m;
    return a * f1(a, n - 1, m) % m;
}

int f2(int a, int n, int m) {
    ++calls_f2;
    if (n == 0) return 1 % m;
    long long t = f2(a, n / 2, m);
    t = (t * t) % m;
    if (n % 2 != 0) t = (t * (a % m)) % m;
    return (int)t;
}

int main(){
    int a,n,m;
    cin >> a >> n >> m;
    cout << f1(a,n,m) << " (" << calls_f1 << " calls)" << endl;
    cout << f2(a,n,m) << " (" << calls_f2 << " calls)" << endl;
}