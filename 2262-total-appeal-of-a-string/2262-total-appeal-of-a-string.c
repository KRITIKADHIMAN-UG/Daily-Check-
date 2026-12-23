long long appealSum(char* s) {
    int last[26] = {0};
    long long cur = 0, ans = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        int c = s[i] - 'a';
        cur += i + 1 - last[c];
        ans += cur;
        last[c] = i + 1;
    }
    return ans;
}