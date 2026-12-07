class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int ele1 = nums[i];
            int ele2 = target - ele1;
            for(int j = i+1; j < n; j++){ // j = 1 also works
                if(nums[j] == ele2){
                    return{i,j};
                }
            }
        }
        return {};
    }
};

// ele1 + ele2 = target
// ele2 = target - ele1
