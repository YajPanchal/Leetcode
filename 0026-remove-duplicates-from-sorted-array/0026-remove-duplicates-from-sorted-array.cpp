class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> s;
        for(auto x:nums){
            s.insert(x);
        }
        int index=0;
        for(auto it:s){
            nums[index]=it;
            index++;
        }
        return index;
    }
};