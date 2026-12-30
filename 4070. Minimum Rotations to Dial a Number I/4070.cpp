class Solution {
public:
    int minRotations(string s) {
        int a = 0 , h = 0;
        for(int i=0;i<s.length();++i){
            int c = s[i] - '0';
            a += min(abs(c-h),(10-max(c,h)+min(c,h)));
            h = c;
        }
        return a;
    }
};