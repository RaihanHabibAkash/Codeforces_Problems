// https://codeforces.com/problemset/problem/2005/B2
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr);
    
    int cs; cin >> cs;
    while(cs--) {
        int n, teachers, student_query; cin >> n >> teachers >> student_query;
        vector<int> teachers_pos(teachers);
        for(int i = 0; i < teachers; i++) cin >> teachers_pos[i];
        sort(teachers_pos.begin(), teachers_pos.end(), greater<int>());

        while(student_query--) {
            int studens_pos; cin >> studens_pos;
            if(teachers_pos[0] >= studens_pos) cout << teachers_pos[0] - 1 << endl;
            else if(teachers_pos.back() <= studens_pos) cout << n - teachers_pos.back() << endl;
            else {
                int l, r;
                
                for(int i = 0; i < teachers_pos.size(); i++) {
                    if(teachers_pos[i] <= studens_pos) l = teachers_pos[i];
                    if(teachers_pos[i] >= studens_pos) r = teachers_pos[i]; 
                }


                if(l - r % 2 == 1) cout << (r - l + 1) / 2 << endl;
                else cout << (r - l) / 2 << endl;
            }
        }
    }
    
    return 0;
}