class Solution {
public:
    bool checkDivisibility(int n) {
        int digitsum = 0;
        int num = n;
        while(num){
            digitsum += num % 10;
            num /= 10;
        }
        int pdt = 1;
        num = n;
        while(num){
            pdt *= num % 10;
            num /= 10;
        }
        int finalsum = digitsum + pdt;
        if(n % finalsum == 0) return true;
        return false;

    }
};