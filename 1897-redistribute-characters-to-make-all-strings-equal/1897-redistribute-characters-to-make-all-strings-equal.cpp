class Solution {
public:
    bool makeEqual(vector<string>& words) {
        vector<int> x(26,0);
        int n=words.size();
        for(int i=0;i<n;i++){
            int m=words[i].size();
            for(int j=0;j<m;j++) x[words[i][j]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(x[i]%n!=0) return false;
        }
        return true;
    }
};