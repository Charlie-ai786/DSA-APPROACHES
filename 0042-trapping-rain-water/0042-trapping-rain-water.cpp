class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();

        vector<int> preff(n);
        vector<int> suffix(n);
        preff[0]=height[0];
        suffix[n-1]=height[n-1];
        int ans=0;

        for(int i=1;i<n;i++){
            preff[i]=max(height[i],preff[i-1]);
        }
        for(int i=n-2;i>=0;i--){
            suffix[i]=max(suffix[i+1],height[i]);
        }
        for(int i=0;i<n;i++){
            ans+=min(suffix[i],preff[i])-height[i];
        }
        return ans;
    }
};