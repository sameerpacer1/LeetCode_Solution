int mySqrt(int x) {
    long itr=1;
    while(itr*itr <=x){
        itr++;
    }
    return itr-1;
}