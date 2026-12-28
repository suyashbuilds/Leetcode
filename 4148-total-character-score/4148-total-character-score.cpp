class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        
        int ans = 0;
        unordered_map<char, int> mp;

        for(int i=0; i<chars.size(); i++){
            mp[chars[i]] = limits[i];
        }

        for(int i=0; i<word.size(); i++){
            if(mp[word[i]] > 0){
                ans++;
                mp[word[i]]--;
            }
        }

        return ans;
    }
};