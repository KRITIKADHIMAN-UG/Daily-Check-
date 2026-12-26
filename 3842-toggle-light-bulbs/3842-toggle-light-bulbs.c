int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    bool on[101] = {false};
    for (int i = 0; i < bulbsSize; i++) on[bulbs[i]] = !on[bulbs[i]];

    int* ans = malloc(100 * sizeof(int));
    *returnSize = 0;
    for (int i = 1; i <= 100; i++)
        if (on[i]) ans[(*returnSize)++] = i;

    return ans;
}