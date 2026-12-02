class Solution {
public:
vector<int>parent;
int find(int x){
    if(parent[x]==x)
    return x;
    return parent [x]= find (parent[x]);

}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
         int n = s.size();
         parent.resize(n);

         for(int i = 0 ; i<n ; i++)
         parent[i]=i;
         for(auto p : pairs)
         parent[find(p[0])]=find(p[1]);
         unordered_map<int,string>mp;

          for (int i=0;i<n;i++)
          mp[find(i)]+=s[i];
          for (auto &p:mp)
          sort(p.second.rbegin(),p.second.rend());
          for(int i = 0 ; i<n ; i++){
            int root=find(i);
            s[i]=mp[root].back();
            mp[root].pop_back();
          }
        return s ;
    }
};