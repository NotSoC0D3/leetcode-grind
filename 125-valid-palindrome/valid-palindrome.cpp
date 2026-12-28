class Solution {
public:
    bool check(const string& s, int first, int last){
        if(first >= last) return true;
        if(s[first] != s[last]) return false;

        return check(s, first + 1, last - 1);
    }

    bool isPalindrome(string s) {
        if(s == " ") return true;
        s.erase(remove_if(s.begin(), s.end(), [](unsigned char c){
            return !isalnum(c);
        }), s.end());

        transform(s.begin(), s.end(), s.begin(), [](unsigned char c){
            return tolower(c);
        });

        return check(s, 0, static_cast<int>(s.size() - 1));
    }
};