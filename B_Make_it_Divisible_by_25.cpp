#include<bits/stdc++.h>
using namespace std;

int cost(const string &s, char a, char b){
    int cnt = 0;
    int i = s.size() - 1;

    while(i >= 0 && s[i] != b){
        cnt++;
        i--;
    }
    if(i < 0) return 1000;
    i--;

    while(i >= 0 && s[i] != a){
        cnt++;
        i--;
    }
    if(i < 0) return 1000;

    return cnt;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int ans = min({cost(s,'0','0'), cost(s,'2','5'),
                       cost(s,'5','0'), cost(s,'7','5')});
        cout << ans << "\n";
    }
}