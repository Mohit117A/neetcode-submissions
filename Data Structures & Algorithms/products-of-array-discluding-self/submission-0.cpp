class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zero = 0;
        int n = nums.size();
        for(auto it : nums){
            if(it == 0)zero++;
        }
        if(zero > 1){
            vector<int> ans(n,0);
            return ans;
        }
        else if(zero == 0){
            int product = 1;
            for(auto it : nums){
                product *= it;
            }
            vector<int> ans(n);
            for(int i = 0;i<n;i++){
                ans[i] = product/nums[i];
            }
            return ans;
        }
        else{
            vector<int> ans(n,0);
            int i;
            for(i = 0;i<n;i++){
                if(nums[i] == 0)break;
            }
            ans[i] = 1;
            for(int j = 0;j<n;j++){
                if(j == i)continue;
                ans[i] *= nums[j];
            }
            return ans;
        }
    }
};
