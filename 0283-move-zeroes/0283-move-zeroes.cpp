class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int end=nums.size()-1;
        for(int i = 0 ; i <=end ;){
            if(nums[i] == 0){
                for(int j=i ; j <= end-1 ; j++){
                    nums[j]=nums[j+1];
                }
                nums[end]=0;
                end--;
            }
            else i++;
        }
    }
};