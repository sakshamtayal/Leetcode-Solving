class Solution {
public:
    double minPrice(vector<int>& pr, vector<int>& d) {
        sort(pr.begin(),pr.end());
        sort(d.begin(),d.end());
        vector<double> p;
        for(int i=0;i<pr.size();++i){
            p.push_back(pr[i]);
        }
        double a = 0;
        int i = p.size() - 1 , j = d.size() - 1;
        while(i>=0 && j>=0){
            double h = d[j]/100.0 ;
            h = 1-h;
            p[i] *= h;
            i--;
            j--;
        }
        for(int i=0;i<p.size();++i){
            a += p[i];
        }
        return a;
    }
};