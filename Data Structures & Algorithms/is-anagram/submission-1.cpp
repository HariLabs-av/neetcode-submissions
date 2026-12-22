class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m1,m2;
        for(int i=0;i<s.length();i++) m1[s.at(i)]++;
        for(int i=0;i<t.length();i++) m2[t.at(i)]++;
        return m1 == m2;
    }
};
