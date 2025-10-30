bool search(int* nums, int n, int t) {
    for(int i = 0; i < n ; i++){
        if(nums[i]==t) return true;
    }
    return false;
    
}