class Solution {
public:
    bool isPalindrome(string s) {
        string reverse = "";
        string main = "";
        for(int i = 0; i<s.size(); i++){
            s[i] = tolower(s[i]);
            if((s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9')){
                main += s[i];
            }
        }

        bool isPalindrome = true;
        int count = 0;
        if(main.size()==0 || main.size()==1){
            return true;
        }

        for(int j = main.size()-1; j>=main.size()/2; j--){
            if(main[j] != main[count]){
                return false;
            }
            count++;
        }


        return isPalindrome;
    }
};
