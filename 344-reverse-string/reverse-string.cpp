class Solution {
public:
    void reverseString(vector<char>& s) {
        double n = s.size();
        for(int i =0 ; i<ceil(double(n)/double(2)); i++){
        swap(s[i], s[n-1-i]);
        }
    }
};