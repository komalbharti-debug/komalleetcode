class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {//sliding prefix sum 
   // kdanes fails here because it works with continous subarray
   //O(n^2) brute force
        int left=0;
        int right=numbers.size()-1;
        int sum=0;
       
        while(left<right){ //jab tak right bara ho
            sum=numbers[left]+numbers[right];
            if(sum==target){
                return {left+1,right+1};
            }
            else if (sum<target){ //
                left++;
                //right--;
            }
            else{
                right--;
            }

        }
        return{};
    }
};