int ans[1000];

int*runningSum(int*nums,int numsSize,int*returnSize){
    int i;
    int sum=0;

    for(i=0;i<numsSize;i++){
        sum=sum+nums[i];
        ans[i]=sum;
    }
    *returnSize= numsSize;

    return ans;
}
