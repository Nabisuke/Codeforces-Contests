#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<string> s(n);
        for (auto& it : s){
            cin>>it;
        }
        sort(s.begin(),s.end(), [&](auto& x, auto& y){
            for (int i = 0; i < m; i++){
                if (x[i] != y[i]){
                    return x[i] == '.';
                }
            }
            return false;
        });

        bool valid = true;
        for(int i = 0; i < m; i++){
            for (int j = 0; j < n-1; j++){
                if (s[j][i] == '#' && s[j+1][i] == '.'){
                    valid = false;
                    break;                
                }
            if (!valid) break;
            }
        }
        cout<<(valid ? "YES" : "NO")<<"\n";
    }
    return 0;
}