class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> check_num;
        for(int num : nums){
            if(check_num.count(num)){
                return true;
            }
            check_num.insert(num);
        }
        return false;
    }
};