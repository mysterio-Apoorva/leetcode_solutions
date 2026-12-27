class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size())
            return false;

        map<char, char> sToT, tToS;
        for (int i = 0; i < s.size(); i++) {
            char a = s[i], b = t[i];

            if (sToT.count(a) && sToT[a] != b)
                return false;

            if (tToS.count(b) && tToS[b] != a)
                return false;

            sToT[a] = b;
            tToS[b] = a;
        }
        return true;
    }
};