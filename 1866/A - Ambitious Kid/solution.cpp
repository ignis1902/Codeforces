#include<bits/stdc++.h>
using namespace std;
 
int main() {
 
    int n;
    cin >> n;
 
    vector<int> arr(n);
    vector<int> b;
 
    int minimum;
 
    for(int i = 0; i < n; i++) {
 
        cin >> arr[i];
 
        if(arr[i] == 0) {
            cout << 0;
            return 0;
        }
        else if(arr[i] > 0) {
            b.push_back(arr[i]);
        }
        else {
            b.push_back(-arr[i]);
        }
    }
 
    minimum = *min_element(b.begin(), b.end());
 
    cout << minimum;
 
    return 0;
}