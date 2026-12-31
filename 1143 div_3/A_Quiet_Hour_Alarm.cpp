#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        if (a >= l && a <= r){
            a = r+1;
        }
        while(--k){
            a += d;
            if (a >= l &&  a <= r) a = r+1;
        }
        cout<<a<<"\n";
    }
    
    return 0;
}