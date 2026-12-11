class Solution {
public:
    int gcd(int mini, int maxi){
        if(mini == 0){
            return maxi;
        }
        return gcd(maxi%mini, mini);
    }
    int findGCD(vector<int>& nums) {
        int n = nums.size();
        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());

        int ans = gcd(mini, maxi);
        return ans;
    }
};