int maxProfit(int n, int** edges, int edgesSize, int* edgesColSize, int* score,
              int scoreSize) {
    int* pre = (int*)calloc(n, sizeof(int));
    for (int i = 0; i < edgesSize; i++) {
        pre[edges[i][1]] |= 1 << edges[i][0];
    }

    int total = 1 << n;
    int* f = (int*)malloc(total * sizeof(int));
    for (int i = 0; i < total; i++) f[i] = -1;
    f[0] = 0;

    for (int s = 0; s < total; s++) {
        if (f[s] == -1) {
            continue;
        }
        int pos = __builtin_popcount((unsigned)s) + 1;
        for (int v = 0; v < n; v++) {
            if (((s >> v) & 1) == 1 || (s & pre[v]) != pre[v]) {
                continue;
            }
            int t = s | (1 << v);
            int val = f[s] + pos * score[v];
            if (val > f[t]) f[t] = val;
        }
    }

    int ans = f[total - 1];
    free(pre);
    free(f);
    return ans;
}