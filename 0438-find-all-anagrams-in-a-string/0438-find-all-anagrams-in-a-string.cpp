class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>ans;
        int n = s.size();
        int m = p.size();
        vector<int>pcount(26,0);
        for(char c : p){
            pcount[c-'a']++;
        }
        for(int i=0;i<=n-m;i++){
            vector<int>scount(26,0);
            for(int j=i;j<m+i;j++){
                scount[s[j]-'a']++;
            }
            if(scount==pcount) ans.push_back(i);
        }
        return ans;
    }
};