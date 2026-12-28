class Solution {
public:
    vector<int> findValidElements(vector<int>& n) {
        if(n.size() < 3){
            return n;
        }
      vector<vector<int>> ans;
      int max = n[0];  
      ans.push_back({0,n[0]});
      for(int i=1;i<n.size()-1;++i){
        if(n[i] > max){
            max = n[i];
            ans.push_back({i,n[i]});
        }
      }
      max = n[n.size()-1];
      for(int i = n.size()-1 ; i>0 ; --i){
        if(n[i] > max){
            max = n[i];
            ans.push_back({i,n[i]});
        }
      }
      vector<int> f;
      sort(ans.begin(),ans.end());
      f.push_back(n[0]);
      for(int i=1;i<ans.size();++i){
        if(ans[i][0] != ans[i-1][0]){
            f.push_back(ans[i][1]);
        }
      }
      f.push_back(n[n.size() -1]);
      return f;
    }
};