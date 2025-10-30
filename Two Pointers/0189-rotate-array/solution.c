void rotate(int* nums, int n, int k) {
    int temp[n];
    k = k%n;
    int j = 0;
    for (int i = n- k; i<n; i++) temp[j++] = nums[i];
    for (int i = 0; i<n-k; i++) temp[j++] = nums[i];
    for (int i = 0; i<n; i++)nums[i] = temp[i];
    
}