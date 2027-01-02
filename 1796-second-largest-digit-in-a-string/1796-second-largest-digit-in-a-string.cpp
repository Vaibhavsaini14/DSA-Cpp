class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        set<int> st;
        for(int i =0; i < n; i++){
            if(isdigit(s[i])){
            st.insert(s[i] - '0');
            }
        }
        if(st.size() < 2) return -1;
        int cnt = 0;
        for(int x : st){
            if(cnt == st.size() - 2) return x;
            cnt++;
        }

        return -1;
    }
};