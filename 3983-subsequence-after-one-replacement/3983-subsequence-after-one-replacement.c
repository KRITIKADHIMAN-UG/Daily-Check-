bool canMakeSubsequence(char* s, char* t) {
    int n = strlen(s), m = strlen(t);
    int* pre = malloc((n + 1) * sizeof(int));
    int* suf = malloc((n + 1) * sizeof(int));
    for (int i = 0; i <= n; i++) { pre[i] = m + 1; suf[i] = -1; }

    pre[0] = 0;
    for (int j = 0, k = 0; j < m && k < n; j++)
        if (t[j] == s[k]) pre[++k] = j + 1;

    suf[n] = m;
    for (int j = m - 1, k = n; j >= 0 && k > 0; j--)
        if (t[j] == s[k - 1]) suf[--k] = j;

    bool ans = false;
    for (int p = 0; p < n; p++)
        if (pre[p] < suf[p + 1]) { ans = true; break; }

    free(pre);
    free(suf);
    return ans;
}