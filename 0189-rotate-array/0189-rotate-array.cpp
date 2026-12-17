class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int end=nums.size()-1;
        vector<int> temp(k);
        int j=0;
        if(nums.empty()) return;
        if(k >= nums.size()) k = k % nums.size();
        for(int i=0 ; i < k ; i++) temp[i]=nums[i+end-k+1];
        for(j=end-k ; j >= 0 ; j--){
            nums[j+k]=nums[j];
        }
        for(int i=0 ; i < k ; i++) nums[i]=temp[i];
    }
};