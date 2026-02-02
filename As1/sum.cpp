#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int subSum(int n, int *arr) {
  int sum = 0, compare = 0;
  vector<int> arrSum;
  for (int i = 0; i < n - 1; i++) {
    sum = compare = arr[i] + arr[i+1];
    for (int j = i + 2; j < n; j++) {
        compare += arr[j];
        if (compare > sum) {
            sum = compare;
      }
    }
    arrSum.emplace_back(sum);
  }
 stable_sort(arrSum.begin(), arrSum.end());
 auto max_sum = arrSum.end() - 1;
 return *max_sum;
}
int main() { 
    int a[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    cout << subSum(8, a) << endl;
    return 0;
}
