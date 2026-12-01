int ans[500];

int*smallerNumbersThanCurrent(int*nums,int numsSize,int*returnSize){
    int i;
    int j;
    int count;

    for(i=0;i<numsSize;i++){
        count=0;
        for(j=0;j<numsSize;j++){
            if(nums[j]<nums[i]){
                count=count+1;
            }
        }
        ans[i]=count;
    }
    *returnSize=numsSize;
    return ans;
}
