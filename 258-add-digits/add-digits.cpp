class Solution {
public:
    int solv(int num){
        if(num == 0) return 0;
        int a = num%10;
        return a + solv(num/10);
    }
    int addDigits(int num) {
        int res = 0;
        res = solv(num);
        while(res/10 != 0){
            res = solv(res);
        }
        return res;
    }
};