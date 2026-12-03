void moveZeroes(int*nums,int numsSize) {
    int i;
    int pos =0;

    for (i =0; i<numsSize; i++) {
        if (nums[i] != 0) {
            nums[pos]=nums[i];
            pos++;
        }
    }

    for (i =pos; i<numsSize;i++) {
        nums[i]=0;
    }
}
