class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1;i<n;i++){
            int inc=s[i]-'0';
            s[i]=s[i-1]+inc;
            i++;
        }
        return s;
    }
};