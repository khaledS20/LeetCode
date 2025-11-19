class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {

        unordered_set<int>items(nums.begin(), nums.end());
        int target = original;

        // if(!(items.count(target)))  return target;      

        for(int i =0; i<nums.size(); i++){
            if(items.count(target)){
                target*=2;
            }
        }
        return target;
    }
};