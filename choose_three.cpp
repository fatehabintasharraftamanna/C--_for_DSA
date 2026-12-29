#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        int a[105];

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        bool ok = false;
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                for(int l = j + 1; l < n; l++) {
                    if(a[i] + a[j] + a[l] == k) {
                        ok = true;
                    }
                }
            }
        }

        if(ok) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}