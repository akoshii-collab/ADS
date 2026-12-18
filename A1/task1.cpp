#include <iostream>
using namespace std;

int calls = 0;

int sum(int x, int b, int s = 0) {
    ++calls;
    if (x == 0) {
        return s;
    }
    return sum(x / b, b, s + (x % b));
}

int main(){
    int x,b;
    cin >> x >> b;
    cout << sum(x, b) << " (" << calls << " calls)";
}