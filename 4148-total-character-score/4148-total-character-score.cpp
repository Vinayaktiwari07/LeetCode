class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> freq;

        for (char ch : word) {
            freq[ch]++;
        }

        int ans = 0;

        for(int i=0; i<chars.size(); i++){
            ans += min(freq[chars[i]], limits[i]);
        }

        return ans;
    }
};