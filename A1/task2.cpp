#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int calls = 0;

int mx(const vector<int>& a, int i = 0) {
    ++calls;
    if (i == static_cast<int>(a.size()) - 1) {
        return a[i];
    }
    return max(a[i], mx(a, i + 1));
}

int main(){
    int n;
    cin >> n;
    vector<int> x(n);
    for (int i=0; i<n; i++){
        cin >> x[i];
    }
    cout << mx(x) << " (" << calls << " calls)";
}