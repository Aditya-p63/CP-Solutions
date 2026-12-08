class Solution {
  public:
    int f(vector<int> &arr, int i, int sum1, int sum2, int d, int count) {

      if (i == arr.size()) {
        if (sum1 - sum2 == d)
          return 1;
        return 0;
      }

      int take = f(arr, i + 1, sum1 + arr[i], sum2, d, count);

      int notTake = f(arr, i + 1, sum1, sum2 + arr[i], d, count);

      return take + notTake;
    }
    int findTargetSumWays(vector<int> &arr, int d) {
      // Code here
      return f(arr, 0, 0, 0, d, 0);
    }
};