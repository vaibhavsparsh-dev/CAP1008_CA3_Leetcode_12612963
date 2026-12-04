int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer;
    int i;
    int right;

    answer = (int*)malloc(numsSize*sizeof(int));
    *returnSize =numsSize;

    answer[0] =1;
    for (i =1; i < numsSize;i++) {
        answer[i] =answer[i - 1]*nums[i - 1];
    }

    right = 1;
    for (i =numsSize-1; i >=0; i--) {
        answer[i] =answer[i]*right;
        right = right*nums[i];
    }

    return answer;
}
