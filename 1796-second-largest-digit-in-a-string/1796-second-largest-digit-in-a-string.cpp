class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        vector<int> arr;

        for(int i=0; i<n; i++){
            if(isdigit(s[i])){
                int num = s[i] - '0';
                arr.push_back(num);
            }
        }

        sort(arr.begin(), arr.end(), greater<int>());

        arr.erase(unique(arr.begin(), arr.end()), arr.end());

        if(arr.size() < 2){
            return -1;
        }else{
            return arr[1];
        }


    }
};