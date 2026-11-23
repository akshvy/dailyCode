#include<bits/stdc++.h>
using namespace std; 

int main(){
     
    long long t; 
    cin>>t;
     while(t--){

        long long n; 
        cin>>n;
        vector<long long> a(n);
        for(long long i = 0; i < n; i++){
            cin>>a[i];
        }

        long long cntz = 0; 
        long long cnto = 0; 

        for(long long i = 0; i < n; i++){
            if(a[i] == 0){
                cntz++;
                
            }else if(a[i] == 1){
                cnto++;
            }
            
        }
        long long ans = (pow(2,cntz)*cnto);
        cout<<ans<<endl;
     }
     return 0;
}