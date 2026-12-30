class Solution {
public:
    int peakValleyDifference(vector<int>& n) {
        int p = 0 , v = 0;
        for(int i=1;i<n.size()-1;++i){
            if(n[i] > n[i+1] && n[i] > n[i-1]){
                p += n[i];
            }
            if(n[i] < n[i+1] && n[i] < n[i-1]){
                v += n[i];
            }
        }
        return p-v;
    }
};