class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0;
        for(auto x:nums){
            if(nums[i] != x){
                nums[i+1]=x;
                i++;
            }
        }
        return(i+1);
    }
};