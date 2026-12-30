class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        int n = arr.size();

        for(auto x : arr){
            freq[x]++;
        }

        string ans = "";
        int count = 0;
        
        for(auto x : arr){
            if(freq[x] == 1){
                count++;
            }
            if(count == k){
                ans += x;
                break;
            }
        }
        
        return ans;

    }
};