class Solution {
public:
    bool validDigit(int n, int x) {
        int h = n;
        while(h>9){
            h = h/10;
        }
        if(h == x){
            return false;
        }
        while(n>9){
            if(n%10 == x){
                return true;
            }
            n /= 10;
        }
        return false;
    }
};