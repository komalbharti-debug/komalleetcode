class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l=0,r=0,m=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                l++;
            }
            if(nums[i]==1){
                r++;
            }
            if(nums[i]==2){
                m++;
            }
        }
        int i=0;
        while(l>0){
            //int i=0;
            nums[i]=0;
            i++;
            l--;
        }
         while(r>0){
           // int i=0;
            nums[i]=1;
            i++;
            r--;
        }
         while(m>0){
           // int i=0;
            nums[i]=2;
            i++;
            m--;
        }
    }
};