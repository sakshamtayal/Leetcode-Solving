class Solution {
public:
    int countValidPrefixes(string s) {
        int o = 0 , z = 0 , a = 0;
        for(int i=0;i<s.length();++i){
            if(s[i] == '0'){
                z++;
            }else{
                o++;
            }
            if(abs(z-o) < 2){
                a++;
            }
        }
        return a;
    }
};