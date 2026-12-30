class Solution {
public:
    vector<int> limitOccurrences(vector<int>& n, int k) {
        vector<int> cn;
        int m = n[n.size()-1];
        for(int i=0;i<m;++i){
            cn.push_back(0);
        }
        for(int i=0;i<n.size();++i){
            cn[n[i]-1]++;
        }
        vector<int> a;
        for(int i=0;i<cn.size();++i){
            for(int j=01;j<=cn[i] && j<=k;++j){
                a.push_back(i+1);
            }
        }
        return a;
    }
};