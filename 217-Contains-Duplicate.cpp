class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int>s;
        for(int ele:nums){
            if(s.find(ele)!=s.end()) return true;
            else s.insert(ele);
        }
        return false;
    }
};