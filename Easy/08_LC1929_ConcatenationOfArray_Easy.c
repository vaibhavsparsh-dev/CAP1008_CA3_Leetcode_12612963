int ans[2000];
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int i;
    int n= numsSize;

    for(i=0;i<n;i++){
        ans[i]=nums[i];
        ans[i+n]=nums[i];
    }
    *returnSize= 2*n;
    return ans; 
}
