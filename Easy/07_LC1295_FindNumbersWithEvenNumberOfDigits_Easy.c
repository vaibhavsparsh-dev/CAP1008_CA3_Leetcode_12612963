int findNumbers(int* nums, int numsSize) {
    int i;
    int count=0;
    int digits;
    int n;

    for (i=0;i<numsSize;i++){
        n= nums[i];
        digits=0;

        while (n>0){
            n= n/10;
            digits= digits+1;
        }
        if(digits%2==0){
            count=count+1;
        }
    }
    return count;
}
