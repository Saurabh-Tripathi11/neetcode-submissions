class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {
        int i=0;
        int j=0;
        while(i < word.length() && j < abbr.length()){
            if(word[i]==abbr[j]){
                i++;
                j++;
                continue;
            }
            if(isdigit(abbr[j])){
                if(abbr[j]=='0'){
                    return false;
                }
                string num;
                while(isdigit(abbr[j])){
                    num+=abbr[j];
                    j++;
                }
                long long n=stoi(num);
                i=i+n;
                if(i>word.length()){
                    return false;
                }
                continue;
            }
            return false;
        }
        return i==word.length() && j==abbr.length();
    }
};