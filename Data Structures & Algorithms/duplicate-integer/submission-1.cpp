class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size() < 2) return false;
        vector<int> temp = nums;
        sort(temp.begin(), temp.end());
        for(int i = 0; i < nums.size() - 1; i++){
            if(temp[i] == temp[i + 1]){
                return true;
                break;
            }
        }
        return false;
    }
};