class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans=0;
        //asci value of A :65
        //
        for(char ch:columnTitle){
            ans=ans*26+(ch-'A'+1);
            //ZX: ans=26*26 +24
            //676+24
            
        }
        return ans;
    }
};