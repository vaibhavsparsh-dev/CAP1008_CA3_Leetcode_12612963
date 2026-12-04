int missingNumber(int*nums,int numsSize) {
    int expectedSum =0;
    int actualSum =0;
    int i;

    for(i =0; i<=numsSize;i++) {
        expectedSum =expectedSum+i;
    }

    for(i = 0;i<numsSize; i++) {
        actualSum =actualSum+nums[i];
    }

    return expectedSum-actualSum;
}
