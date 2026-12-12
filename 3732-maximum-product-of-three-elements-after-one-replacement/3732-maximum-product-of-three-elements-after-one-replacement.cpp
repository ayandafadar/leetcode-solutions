class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int firstmax=INT_MIN;
        int secondmax=INT_MIN;

        for(int i=0;i<nums.size();i++){
            if(firstmax<abs(nums[i])){
                secondmax=firstmax;
                firstmax=abs(nums[i]);
            }
            else if(secondmax<abs(nums[i])){
                secondmax=abs(nums[i]);
            }
        }
        return 1LL*firstmax*secondmax*1e5;
    }
};