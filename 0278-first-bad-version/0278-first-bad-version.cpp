// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int version(int low , int high)
    {
        if (low >= high) return low;
        int mid=low + (high -low)/2;
        if(isBadVersion(mid)) return version(low ,mid);
        else return version(mid+1 , high);
    }
    int firstBadVersion(int n) {
        return version(1, n); 
    }
};