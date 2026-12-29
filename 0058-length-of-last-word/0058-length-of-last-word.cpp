class Solution {
public:
    int lengthOfLastWord(string s) {

        int count = 0;

        s.erase(0,s.find_first_not_of(' '));
        s.erase(s.find_last_not_of(' ') + 1);

        for(int i = 0 ; i < s.size() ; i++){
            if(s[i]!= ' '){
                count ++;
            }else {
                count = 0;
            }
        }

        return count;
        
    }
};