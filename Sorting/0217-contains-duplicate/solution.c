int cmp(const void* a, const void* b) {
    const int *x = a;
    const int *y = b;
    return (*x - *y);
}
bool containsDuplicate(int* nums, int n) {
    qsort(nums,n,sizeof(int),cmp);
    for(int i=1;i<n;i++){
        if(nums[i]==nums[i-1]) return true;}
    return false;
}