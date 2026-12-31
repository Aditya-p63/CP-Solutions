class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long count = 0;
        int i = 0 , j = 0;
        while(j<n){
            if(nums[i]==nums[j]){
                count++;
                if(count>(n/2)){
                    return nums[i];
                }
                j++;
            }
            else {
                i = j;
                count = 0;
            }
            
        }        
        return -1;
    }
};