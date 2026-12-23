// approach 1 

// Time limit exceed


class Solution1 {
public:
    long long appealSum(string s) {
        int count=0;
        for(int i=0; i<s.length(); i++){
            set<char>st;
            st.insert(s[i]);
            count++;
            for(int j=i+1; j<s.length(); j++){
                  st.insert(s[j]);
                  count+=st.size();
            }
        }
        return count;
    }
};
// approach 2 


// with the help of previous occurence
class Solution {
public:
    long long appealSum(string s) {
    int arr[26];
   long long count=0;
        for(int i=0; i<26; i++){
             arr[i]=-1;
        }
        for(int i=0; i<s.length(); i++){
            int index=s[i]-'a';
            int prev=arr[index];
            count+=(long long)(i-prev)*(s.length()-i);
            arr[index]=i;
        }
        return count;
    }
};