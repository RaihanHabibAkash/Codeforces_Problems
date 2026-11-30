#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr);
    
    int cs; cin >> cs;
    while(cs--) {
        int n, cnt, points; cin >> n >> cnt >> points;
        vector<int> arr(n);

        for(int i = 0; i < n; i++) cin >> arr[i];
        sort(arr.begin(), arr.end());

        ll sum = 0, tmp1 = 0, tmp2 = 0, tmp_cnt = 0;
        for(int i = 0; i < n; i++) {
            tmp1 += arr[i];
            tmp2 = points;
            tmp_cnt++;

            if(tmp_cnt == cnt) {
                sum += max(tmp1, tmp2);
                tmp_cnt = 0;
                tmp1 = 0;
                tmp2 = 0;
            }
        }
        if(tmp2 >= 0) sum += tmp1;

        cout << sum << endl;
    }

    return 0;
}