class Solution {
public:
    bool canAliceWin(int n) {
        bool flag = true; //alice's turn
        int rem = 10;
        while(n-rem >= 0){
            n = n-rem;
            rem--;
            flag = !flag;                                    
        } 
        if(flag) return false;
        return true;
    }
};