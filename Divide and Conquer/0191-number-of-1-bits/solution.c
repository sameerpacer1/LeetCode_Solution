int hammingWeight(int n) {
    int sum= 0;
    while(n!=0){
        int rem = n%2;
        sum = sum + rem;
        n = n/2;
    }
    return sum;
}