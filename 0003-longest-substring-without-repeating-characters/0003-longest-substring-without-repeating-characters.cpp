class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      unordered_set<char>st;
      int l=0,maxlen=0;
      int n=s.size();
      for(int r=0;r<n;r++){
        while(st.count(s[r])){
            st.erase(s[l]);
            l++;
        }
        st.insert(s[r]);
        maxlen=max(maxlen,r-l+1);
      }
      return maxlen;
    }
};