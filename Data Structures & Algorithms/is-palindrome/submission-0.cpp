class Solution {
public:
    bool isPalindrome(string s) {
        erase_if(s, [](char s){
            return( !isalnum(s) );
        });

        int i = 0, j = s.length() - 1;

        while(i < j)
        {
            if(tolower(s[i])!=tolower(s[j])) return( false );
            i++; j--;
        }

        return(true);
    }
};
