// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

int firstBadVersion(int n) {
    int l = 1, r = n, m;
    int lastTrue;
    while(l <= r){
        m = l + (r - l) / 2;
        if(isBadVersion(m)){
            lastTrue = m;
            r = m-1;
        }else{
            l = m+1;
        }
    } 
    return lastTrue;
}