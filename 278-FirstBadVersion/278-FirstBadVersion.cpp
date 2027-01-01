// Last updated: 1/1/2027, 9:14:19 AM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        while(isBadVersion(n)) n--;
8        return ++n;
9    }
10};