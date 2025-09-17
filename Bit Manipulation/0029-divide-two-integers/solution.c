int divide(int dividend, int divisor) {
    long res = (long)dividend/divisor;
    if(res > INT_MAX) res = INT_MAX;
    if(res < INT_MIN) res = INT_MIN;
    return (int)res;
}