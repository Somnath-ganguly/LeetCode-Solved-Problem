class Solution {
public:
    string reversePrefix(string word, char ch) {
        int n = word.size();
        int idx = -1;
        for (int i = 0; i < n; i++) {
            if (word[i] == ch) {
                idx = i;
                break;
            }
        }
        if(idx == -1){
            return word;
        }
        else{
            int i=0;
            int j=idx;
            while(i<j){
                if(word[i] != word[j]){
                    swap(word[i], word[j]);
                }
                i++;
                j--;
            }
            return word;
        }
    }
};