class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string newS;

        for(char c : s) {
            if(std::isalnum(static_cast<unsigned char>(c))) newS += tolower(c);      
        }


        int newN = newS.size();
        int i = newN / 2;
        int j = newN / 2;

        if(newN % 2 == 0) i--;

        while(j < newN){
            if(newS[i] != newS[j]) return false;
            i--; j++;
        }

        return true;
    }
};
