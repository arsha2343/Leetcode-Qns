class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> morse = {
            ".-", "-...", "-.-.", "-..", ".", "..-.",
            "--.", "....", "..", ".---", "-.-", ".-..",
            "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-",
            "-.--", "--.."
        };
        unordered_set<string> st;
        for(auto it: words){
            string s;
            for(auto x: it){
                s += morse[x - 'a']; 
            }
            st.insert(s);
        }
        return st.size();
    }
};