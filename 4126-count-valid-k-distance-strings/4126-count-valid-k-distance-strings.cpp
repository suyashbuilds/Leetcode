class Solution {
public:
    typedef long long ll;
    ll m = 1e9 + 7;
    int countValidStrings(int n, int k) {
        
        pair<int ,int> p = {n,k};

        ll ans = 1;

        for(int i=0; i<n; i++){
            if(i < p.second){
                ans = (ans*26) % m;
            }
            else{
                ans = (ans * 25) % m;
            }
        }

        return ans;
    }
};