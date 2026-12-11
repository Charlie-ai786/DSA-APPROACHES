class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n=nums.size();
        if(k<=0) return 0;
        int sum=0;
        int cnt=0;
        for(int i=0;i<n;i++){
            long long product=1;
            for(int j=i;j<n;j++){
                product*=nums[j];
                if(product<k) cnt++;
                else break;
            }
        }
        return cnt;
    }
};