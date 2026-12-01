/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdio.h>
#include <stdlib.h>

int* arr(int max){
    int* arr = (int*)malloc(sizeof(int)*max);
    if (arr == NULL) return NULL;
    for(int i = 0;i<max;i++){
        *(arr+i) = 0;
    }
    return arr;
}

void fillArr(int* arr,int* nums,int numsSize){
    for(int i = 0;i<numsSize;i++){
        arr[*(nums+i)-1] = 1;
    }
}

void printArr(int* arr,int max){
    for(int i = 0;i<max;i++){
        printf("%d ",*(arr+i));
    }
    printf("\n");
}

int* findDisappearedNumbers(int* nums, int numsSize,
                            int* returnSize) {
    int* ans = malloc(numsSize * sizeof(int));
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        int index = abs(nums[i]) - 1;

        if (nums[index] > 0)
            nums[index] = -nums[index];
            printf("nums[%d] = %d\n", index, nums[index]);
    }

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > 0)
            ans[count++] = i + 1;
    }
    printArr(nums, numsSize);
    *returnSize = count;
    return ans;
}

int main(){
    int nums[] = {4, 3, 2, 7, 8, 2, 3, 1};
    int returnSize = 0;
    int* result = findDisappearedNumbers(nums, 8, &returnSize);
    printArr(result, returnSize);
    free(result);
    return 0;
}