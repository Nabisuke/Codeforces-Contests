#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> v(n);
        for (int i = 0; i < n; i++){
            cin>>v[i];
        }
        bool flag = true;
        for (int i = 1; i < n; i++){
            if ((abs(v[i] - v[i-1])) > 1){
                cout<<-1<<"\n";
                flag = false;
                break;
            }
        }
        if (!flag) continue;
        if (n == 1){
            cout<<1<<"\n";
            continue;
        }
        int ans = 0;
        for (int i = 0; i < n; i++){
            if (i == 0){
                if(v[i] <= v[i+1]) ans++;
            }
            else if (i == n-1){
                if (v[i] <= v[i-1]) ans++;
            }
            else{
                if (v[i] <= v[i-1] && v[i] <= v[i+1]) ans++;
            }
        }
        cout<<ans<<"\n";
        
    }
    
    return 0;
}