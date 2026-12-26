class Solution {
public:
    void sortColors(vector<int>& nums) {
        //[2,0,2,1,1,0]
        //=[0,0,2,1,1,2]]
        //=0,0,1,1,2,2]
        //O(1)=time complexity
        int n=nums.size();
        int low=0;
        int mid=0;
        int high=n-1;
        while(mid<=high){
            if(nums[mid]==0){
                nums[mid]=nums[low];
                nums[low]=0;
                low++;
             mid++;

            }
           else if(nums[mid]==1){
            mid++;
            nums[mid]==1;


            }
            else{
                swap(nums[mid],nums[high]);
                nums[high]=2;
                high--;

            }
        }
    
    }
};