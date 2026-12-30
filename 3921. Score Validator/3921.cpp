class Solution {
public:
    vector<int> scoreValidator(vector<string>& s) {
        vector<int> a;
        a.push_back(0);
        a.push_back(0);
        for(int i=0;i < s.size();++i){
            if(s[i].length() == 1){
                if(s[i][0] == '1'){
                    a[0] += 1;
                }
                if(s[i][0] == '2'){
                    a[0] += 2;
                }
                if(s[i][0] == '3'){
                    a[0] += 3;
                }
                if(s[i][0] == '4'){
                    a[0] += 4;
                }
                if(s[i][0] == '6'){
                    a[0] += 6;
                }
                if(s[i][0] == 'W'){
                    a[1] += 1;
                }
            }else{
                a[0] += 1;
            }
            if(a[1] == 10){
                break;
            }
        }
        return a;
    }
};