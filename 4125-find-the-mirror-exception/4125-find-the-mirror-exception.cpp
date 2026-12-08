class Solution {
public:
    int revdigit(int x){
        int rev=0;
        while(x>0){
            rev=rev*10+(x%10);
            x/=10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }

        for(int i=0;i<nums.size();i++){
            int rev=revdigit(nums[i]);
            if(mp.find(rev)==mp.end()){
                return nums[i];
            }
        }
        return -1;
    }
};