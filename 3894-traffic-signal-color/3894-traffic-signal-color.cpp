class Solution {
public:
    string trafficSignal(int timer) {

        string ch = "Invalid";
        if(timer == 0){
            ch = "Green";
            return ch;
        }

        else if(timer == 30){
            ch = "Orange";
            return ch;
        }

        else if(timer > 30 && timer <= 90){
            ch = "Red";
            return ch;
        }

        return ch;
    }
};