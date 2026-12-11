class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
      int n=nums.size();
      int cnt=0;
      int product=1;
      int l=0;
      for(int i=0;i<n;i++){
        product*=nums[i];
        while(l<=i && k<=product){
            product=product/nums[l];
            l++;
        }
        if(product<k){
            cnt=cnt+(i-l+1);
        }
      }
      return cnt;
    }
};