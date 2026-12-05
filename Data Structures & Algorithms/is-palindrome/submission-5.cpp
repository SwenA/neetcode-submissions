class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string newS;

        for(char c : s) {
            if(isalnum(c)) newS += tolower(c);      
        }

        int j = newS.size()-1;
        int i = 0;

        while(i < j){
            if(newS[i] != newS[j]) return false;
            i++; j--;
        }

        return true;
    }
};
