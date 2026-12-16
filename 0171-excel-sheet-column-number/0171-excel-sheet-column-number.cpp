class Solution {
public:
    int titleToNumber(string columnTitle) {
        long long ans=0;
        //asci value of A :65
        for(char ch:columnTitle){
            ans=ans*26+(ch-'A'+1);
            
        }
        return ans;
    }
};