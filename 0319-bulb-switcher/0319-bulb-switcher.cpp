class Solution {
public:
    int bulbSwitch(int n) {
        // approach -1

        // int count = 0;
        // for(int i=1; i<=n/2 + 1; i++){
        //     if(i*i <= n){
        //         count++;
        //     }
        // }

        // return count;


        // approach-2 n ka square root ke equal hi number of ON bulb rhenge.
        return sqrt(n);
    }
};