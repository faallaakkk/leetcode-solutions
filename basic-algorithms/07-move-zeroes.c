void moveZeroes(int* nums, int numsSize)
{
    if (nums == 0 || numsSize <= 1) {
        return;
    }

    int nextNonZero = 0;
    for (int i = 0; i < numsSize; ++i) {
        if (nums[i] != 0) {
            nums[nextNonZero] = nums[i];
            ++nextNonZero;
        }
    }
    while (nextNonZero < numsSize) {
        nums[nextNonZero] = 0;
        ++nextNonZero;
    }
}
