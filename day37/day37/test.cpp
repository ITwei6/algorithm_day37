int uniquePaths(int m, int n) {
    //创建一个dp表
    vector<vector<int>>dp(m + 1, vector<int>(n + 1));
    //初始化可以在填表时初始化
    for (int i = 0; i < m + 1; i++) {
        for (int j = 0; j < n + 1; j++) {
            if (i == 0 || j == 0) {
                if (i == 0 && j == 1)dp[i][j] = 1;
                else dp[i][j] = 0;
            }
            else {
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }
    }
    //返回值
    return dp[m][n];
}
. 打家劫舍 

int rob(vector<int>& nums)
{
    int n = nums.size();
    vector<int>f(n);
    vector<int>g(n);
    f[0] = nums[0];
    for (int i = 1; i < n; i++)
    {
        f[i] = g[i - 1] + nums[i];
        g[i] = max(f[i - 1], g[i - 1]);
    }
    return max(f[n - 1], g[n - 1]);
}
. 打家劫舍 II
int rob1(vector<int>& nums, int left, int right)
{
    //如果(2,n-2)当n为1时，那么就偷不到什么
    if (left > right)return 0;
    //创建dp表
    int n = nums.size();
    vector<int>f(n);
    vector<int>g(n);
    //初始化
    f[left] = nums[left];
    for (int i = left + 1; i <= right; i++)
    {
        cout << "越界了吗？" << endl;
        f[i] = g[i - 1] + nums[i];
        g[i] = max(f[i - 1], g[i - 1]);
    }

    return max(f[right], g[right]);
}
int rob(vector<int>& nums)
{
    int n = nums.size();
    return max(nums[0] + rob1(nums, 2, n - 2), rob1(nums, 1, n - 1));
}
按摩师
int massage(vector<int>& nums)
{
    if (nums.size() == 0)return 0;
    int n = nums.size();
    //创建两个dp表
    vector<int>f(n);
    vector<int>g(n);
    //初始化
    f[0] = nums[0];
    //填表
    for (int i = 1; i < n; i++)
    {
        f[i] = g[i - 1] + nums[i];
        g[i] = max(f[i - 1], g[i - 1]);
    }
    return max(f[n - 1], g[n - 1]);
}