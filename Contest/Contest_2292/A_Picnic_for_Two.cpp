#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr);
    
    int cs; cin >> cs;
    while(cs--) {
        int n, l, r; cin >> n >> l >> r;
        vector<bool> l_arr(n, false), r_arr(n, false);

        int i = 0;
        while(1) {
            if(!l_arr[i]) {
                l_arr[i] = true;

                i = (i+l) % n;
            }
            else break;
        }

        i = 0;
        while(1) {
            if(!r_arr[i]) {
                r_arr[i] = true;

                i = (i+r) % n;
            }
            else break;
        }

        int cnt = 0;
        for(int i = 0; i < n; i++)
            if(l_arr[i] & r_arr[i])
                cnt++;
        cout << cnt << endl;
    }

    return 0;
}