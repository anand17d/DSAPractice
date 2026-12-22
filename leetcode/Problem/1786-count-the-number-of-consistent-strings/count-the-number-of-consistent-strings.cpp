
class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int sum = 0;
        string s;

        for(int i = 0; i < words.size(); i++) {
            s = words[i];
            int count = 0;

            for(int j = 0; j < s.length(); j++) {
                for(int k = 0; k < allowed.length(); k++) {

                    if(s[j] == allowed[k]) {
                        count++;
                        break;
                    }
                }
            }

            if(count == s.length()) {
                sum++;
            }
        }

        return sum;
    }
};
