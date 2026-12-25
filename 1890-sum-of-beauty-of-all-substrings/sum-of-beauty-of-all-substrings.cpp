#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  
    int beautySum(const string& s) {
        int n = s.size();
        int totalBeauty = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
               
                vector<int> freq(26, 0);
                for (int k = i; k <= j; k++) {
                    freq[s[k] - 'a']++;
                }

                int maxFreq = 0;
                int minFreq = j - i + 1;
                for (int f : freq) {
                    if (f > 0) {
                        maxFreq = max(maxFreq, f);
                        minFreq = min(minFreq, f);
                    }
                }

                totalBeauty += maxFreq - minFreq;
            }
        }

        return totalBeauty;
    }
};


