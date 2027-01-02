class Solution {
public:
    int secondHighest(string s) {
        
        int largest = -1;
        int seclargest = -1;

        for(char ch : s){
            if(isdigit(ch)){
                int digit = ch-'0';

                if(digit > largest){
                    seclargest = largest;
                    largest = digit;
                }
                else if(digit < largest && digit > seclargest){
                    seclargest = digit;
                }
            }
        }

        return seclargest;
    }
};