class Solution {
public:
    vector<int> concatWithReverse(vector<int>& n) {
        vector<int> a = n;
        for(int i = n.size()-1 ; i>=0 ;--i){
            a.push_back(n[i]);
        }
        return a;
    }
};