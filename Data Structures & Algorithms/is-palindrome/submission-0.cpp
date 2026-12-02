class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(),
              ::tolower);
        s.erase(std::remove_if(s.begin(), s.end(),
        [](unsigned char c) {
            return !std::isalnum(c);
        }), s.end());
        s.end();
        int left, right;
        left = 0;
        right = s.length() - 1;
        while (left < right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
