class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
           // mp[nums[i]]++;

        
       
        long long  sum=0;
       // int windowsum=0;
      // int max_ans=0;

      for(int i=0;i<k;i++){
        sum+=nums[i];
        mp[nums[i]]++;
       

      }  
      long long  max_ans=0;
      if(mp.size() == k) {
    max_ans = sum;
}
      for(int j=k;j<nums.size();j++){
        sum+=nums[j];
        mp[nums[j]]++;
        sum-=nums[j-k];
        mp[nums[j-k]]--;
         if(mp[nums[j-k]] == 0) {
                mp.erase(nums[j-k]);
            }

            if(mp.size() == k) {
            
        max_ans=max(max_ans,sum);
            }

      }
      return max_ans;
    }
};