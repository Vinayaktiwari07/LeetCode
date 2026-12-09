class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int n = nums.size();
        int count = 0;
        for(int i=0; i<n; i++){
            int d_count = 0;
            int temp = nums[i];
            while(temp>0){
                int d = temp%10;
                if(d == digit){
                    d_count++;
                }
                temp = temp/10;
            }
            count += d_count;
        }

        return count;
    }
};