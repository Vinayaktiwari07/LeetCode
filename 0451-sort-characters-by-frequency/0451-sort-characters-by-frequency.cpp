
class Solution {
public:
    string frequencySort(string s) {
        vector<int> freq(128, 0);

        // Count frequency of each character
        for (char ch : s) {
            freq[ch]++;
        }

        // Bucket index represents frequency
        vector<string> bucket(s.size() + 1);

        for (int i = 0; i < 128; i++) {
            if (freq[i] > 0) {
                bucket[freq[i]].append(freq[i], (char)i);
            }
        }

        string ans;

        // Collect characters from highest frequency
        for (int i = s.size(); i >= 1; i--) {
            ans += bucket[i];
        }

        return ans;
    }
};
