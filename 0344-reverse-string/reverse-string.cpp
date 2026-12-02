class Solution {
public:
    void reverseString(vector<char>& s) {
        int a = s.size();
        int count = a-1;
        for(int i = 0; i<a/2; i++){
            char temp;
            temp = s[i];
            s[i] = s[count-i];
            s[count-i] = temp;
        }

        return;
    }
};