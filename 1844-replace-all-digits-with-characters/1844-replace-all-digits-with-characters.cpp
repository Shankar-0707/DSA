class Solution {
public:

    char shift(char dig, int noOfPlaces){
        int ASCII = dig - '0';
        ASCII+= noOfPlaces;
        return (ASCII + '0');
    }

    string replaceDigits(string s) {
        int n = s.length();
        int i = 1;

        while(i<n){
            char dig = s[i-1];
            int no = s[i] - '0';
            s[i] = shift(dig, no);
            i+=2;
        }

        return s;
    }
};