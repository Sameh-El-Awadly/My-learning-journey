#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <numeric>

using namespace std;

int main (){
  int caseNum, arrLen;
  cin >> caseNum >> arrLen;
  int arr[arrLen];
  for (int &x : arr)cin >> x;

  sort(arr, arr + arrLen);
  cout << gcd(arr[0], arr[arrLen -1])*10000 / (arr[0] ^ arr[arrLen -1]) << '\n';
}
