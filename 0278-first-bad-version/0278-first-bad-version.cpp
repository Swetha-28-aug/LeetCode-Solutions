// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
       int lft=1,rt=n;
       while(lft<rt){
        int mid=lft+(rt-lft)/2;
        if(isBadVersion(mid)){
            rt=mid;
        }else{
            lft=mid+1;
        }
       } 
       return lft;
    }
};