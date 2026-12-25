class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        
        vector<vector<int>>ans;
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]== nums[i-1])
            continue;//for duplicate vector ans 
                    
        int j=i+1;
        int k=n-1;
        while(j<k ){
            //[-1,-1,0,1,2,4]
            int sum=nums[i]+nums[j]+nums[k];
            if(sum==0){
                ans.push_back({nums[i],nums[j],nums[k]});
                while(j<k && nums[j]==nums[j+1]) j++;
                while(j<k && nums[k]==nums[k-1]) k--;
                j++;//manually so it  came out of thier bounds
                k--;
            }
            else if(sum>0){
                k--;

            }
            else{
               // i++;
                j++;
            }
        }
        }
        return ans;
    }
};