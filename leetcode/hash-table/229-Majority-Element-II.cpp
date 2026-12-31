class Solution {
public:
   vector<int> majorityElement(vector<int>& nums) {
        vector<int>ans;
        int n = nums.size();
         sort(nums.begin(),nums.end());
        long count = 0;
        int i = 0 , j = 0;
        int last = INT_MAX;
        while(j<n){
            if(nums[i]==nums[j] ){
                count++;
                if(count>(n/3) && last!=nums[i]){
                    ans.push_back(nums[i]);
                    last = nums[i];
                }
                j++;
            }
            else {
                i = j;
                count = 0;
            }

        }        
    
        return ans;
    }
};