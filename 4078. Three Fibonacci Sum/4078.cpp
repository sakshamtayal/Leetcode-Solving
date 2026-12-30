class Solution {
public:
    bool threeFibonacciSum(int n) {
        int a = 0 , b = 1 , c = 1;
        while(a+b+c > 0){
            if(a+b+c == n){
                return true;
            }
            a = b;
            b = c;
            c = a + b;
            if(a+b+c > n){
                break;
            }
        }
        return false;
    }
};