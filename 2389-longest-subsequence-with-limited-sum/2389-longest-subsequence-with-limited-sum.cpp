class Solution {
public:
    int binary_search(vector<int>& nums, int n,  int target){
        int l=0;
        int r=n-1;
        int result_idx=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]<=target){
                result_idx=mid;
                l=mid+1;
            } else {
                r=mid-1;
            }
        }
        return result_idx+1; // +1
    }

    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        int n=nums.size();
        sort(begin(nums),end(nums)); //sort

        vector<int> result;

        for(int i=1;i<n;i++){ //cumulative sum
            nums[i]+=nums[i-1];
        }

        for(int &query: queries){ //binary search
            int count=binary_search(nums, n, query);

            result.push_back(count);
        }

        return result;
    }
};