/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findErrorNums(int* nums, int numsSize, int* returnSize) {
    int index;
    int* arr = (int*)malloc(sizeof(int)*numsSize);
    for (int i = 0; i < numsSize; i++) {
            int val = abs(nums[i]);
            int index = val - 1;
            if (nums[index] < 0) {
                arr[0] = val;
            } else {
                nums[index] = -nums[index];
            }
        }
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > 0) {
            arr[1] = i + 1;
            break;
        }
    }
    *returnSize = 2;
    return arr;
}