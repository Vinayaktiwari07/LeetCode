class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int count = 0;
        for(int i=low; i<=high; i++){
            int temp = i;
            string str = to_string(temp);
            int n = str.size();
            if(n%2 == 0){
                int num = stoi(str);
            }else{
                continue;
            }

            int j = 1;
            int a = 0;
            while(j <= n/2){
                int digit = temp%10;
                a += digit;
                temp = temp/10;
                j++;
            }
            int b = 0;
            while(j <= n){
                int digit = temp%10;
                b += digit;
                temp = temp/10;
                j++;
            }

            if(a == b){
                count++;
            }
        }
        return count;
    }
};