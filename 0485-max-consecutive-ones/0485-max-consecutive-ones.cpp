class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int j=0;
        int count=0;
        int n=nums.size();
        int maxcount=0;
        while(j<n){
            if(nums[j]==1){
                count++;


            

            maxcount=max(maxcount,count);
            }
            else{
                
                count=0;
                //j++;
            }
            j++;

            
        }
        return maxcount;
    }
};