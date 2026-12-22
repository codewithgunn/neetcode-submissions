class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<char,int> checkS;
        unordered_map<char,int> checkT;
        for(int i = 0; i < s.length(); i++){
            checkS[s[i]]++;
            checkT[t[i]]++;
        }
        return checkS == checkT;
    }
};
