#include <bits/stdc++.h>
using namespace std;

bool fits(const string &s, int p) {
  vector<char> color(p, '?');
  for (int i = 0; i < s.size(); i++) {
    if (s[i] == '?') {
      continue;
    }
    char &g = color[i % p];
    if (g == '?') {
      g = s[i];
    } else if (g != s[i]) {
      return false;
    }
  }
  return true;
}

int main() {
  long long total = 0;
  string s;
  string big = "";

  while (cin >> s) {
    big = big + s;
    int p = 1;
    // part 1
    while (!fits(s, p))
      p++;
    total += p;
  }

  cout << total << endl;
  // part2
  int p = 1;
  while (!fits(big, p))
    ++p;
  cout << p << endl;
}
