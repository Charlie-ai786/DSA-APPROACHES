class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();

        vector<int> answer(n);
        vector<int> preff(n);
        vector<int> suffix(n);

        int pref = 1;
        int suff = 1;

        for(int i = 0; i < n; i++) {
            preff[i] = pref;
            pref *= nums[i];
        }

        for(int i = n-1; i >= 0; i--) {
            suffix[i] = suff;
            suff *= nums[i];
        }

        for(int i = 0; i < n; i++) {
            answer[i] = preff[i] * suffix[i];
        }

        return answer;
    }
};