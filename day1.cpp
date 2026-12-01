#include <bits/stdc++.h>
using namespace std;
int main() {
  string in = "";
  int k = 3;
  unordered_map<int, int> occurence;
  while (getline(cin, in)) {
    ++occurence[stoi(in)];
  }
  vector<std::pair<int, int>> v(occurence.begin(), occurence.end());

  // part 1
  sort(v.begin(), v.end(),
       [](const auto &a, const auto &b) { return a.second > b.second; });
  int sum = 1;
  for (int i = 0; i < k; i++) {
    sum = sum * v[i].first;
  }
  cout << "part 1 : " << sum << endl;

  // part 2
  sum = 1;
  for (size_t i = v.size() - 1; i > v.size() - k - 1; i--) {
    sum = sum * v[i].first;
  }
  cout << "part 2 : " << sum << endl;
}
