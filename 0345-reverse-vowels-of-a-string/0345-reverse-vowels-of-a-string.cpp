class Solution {
public:
    string reverseVowels(string s) {
        int n=s.size();

        int i=0, j=n-1;
        unordered_map<char, int> map;
        map['A']=1;
        map['a']=1;
        map['E']=1;
        map['e']=1;
        map['I']=1;
        map['i']=1;
        map['O']=1;
        map['o']=1;
        map['U']=1;
        map['u']=1;

        for(int i=0; i<n; i++){

        }

        while(i<=j){
            if(map[s[i]] >0 && map[s[j]] >0 ) {
                char ch = s[i];
                s[i] = s[j];
                s[j] = ch;
                i++;
                j--;
            }
            else if(map[s[i]] <1){
                i++;
            }
            else if(map[s[j]] <1){
                j--;
            }

        }
        return s;
    }
};