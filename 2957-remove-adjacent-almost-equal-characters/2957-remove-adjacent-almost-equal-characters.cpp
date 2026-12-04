class Solution {
public:
    bool solve(char a, char b){
        return (abs(a-b) <= 1);
    }
    int removeAlmostEqualCharacters(string word) {
        
        int n = word.size();
        int count = 0;
        for(int i=1; i<n; i++){
            if(solve(word[i], word[i-1])){
                count++;
                i++;
            }
        }

        return count;
    }
};