class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int a = 0;
        int b = n-1;

        while(a <= b){
            if(s[a] == s[b]){
                return a;
            }
            else{
                a++;
                b--;
            }
        }

        return -1;
    }
};