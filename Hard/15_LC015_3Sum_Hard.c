int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int i,j,temp;
    int left,right,sum;
    int count =0;
    int capacity =100;
    int**result;

    result =(int**)malloc(capacity*sizeof(int*));
    *returnColumnSizes =(int*)malloc(capacity*sizeof(int));

    for (i = 0; i < numsSize -1; i++) {
        for (j = 0; j < numsSize-1-i; j++) {
            if (nums[j] > nums[j + 1]) {
                temp = nums[j];
                nums[j] =nums[j + 1];
                nums[j+1] =temp;
            }
        }
    }
    for (i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        left = i + 1;
        right = numsSize - 1;

        while (left < right) {
            sum = nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            }
            else if (sum > 0) {
                right--;
            }
            else {
                if (count == capacity) {
                    capacity = capacity * 2;
                    result = (int**)realloc(result, capacity * sizeof(int*));
                    *returnColumnSizes = (int*)realloc(*returnColumnSizes, capacity * sizeof(int));
                }

                result[count] = (int*)malloc(3 * sizeof(int));
                result[count][0] = nums[i];
                result[count][1] = nums[left];
                result[count][2] = nums[right];
                (*returnColumnSizes)[count] = 3;
                count++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                }
            }
        }
    }

    *returnSize = count;
    return result;
}
