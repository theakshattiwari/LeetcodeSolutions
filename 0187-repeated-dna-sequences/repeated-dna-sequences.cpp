class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string> seen;
        unordered_set<string> repeated;

        for(int i = 0; i + 10 <= s.length(); i++){
            string substring = s.substr(i,10);

            if(seen.find(substring)!=seen.end()){
                repeated.insert(substring);
            }else{
                seen.insert(substring);
            }
        }

        return vector<string>(repeated.begin(),repeated.end());
    }
};