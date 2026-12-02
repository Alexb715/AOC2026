#include <bits/stdc++.h>
using namespace std;

enum color { r = 0, o = 1, y = 2, g = 3, b = 4, v = 5 };

color charToColor(char c) {
  switch (c) {
  case 'r':
    return color::r;
  case 'o':
    return color::o;
  case 'y':
    return color::y;
  case 'g':
    return color::g;
  case 'b':
    return color::b;
  case 'v':
    return color::v;
  default:
    return color::r;
  }
}

int main() {
  string input;
  cin >> input;
  color position = color::r;
  // part 1
  int moves = 0;
  for (auto i : input) {
    color target = charToColor(i);
    if (position == target) {
      moves += 6;
    } else {
      moves += (target - position + 6) % 6;
    }
    position = target;
  }
  cout << "part 1 : " << moves << endl;

  // part2
  auto rank = [](char c) { return (6 - charToColor(c)) % 6; };
  moves = 0;
  position = color::r;
  string sorted = input;
  sort(sorted.begin(), sorted.end(),
       [&](char c1, char c2) { return rank(c1) < rank(c2); });
  for (auto i : sorted) {
    color target = charToColor(i);
    if (position == target) {
      moves += 6;
    } else {
      moves += (target - position + 6) % 6;
    }
    position = target;
  }
  cout << "part 2 : " << moves << endl;
  return 0;
}
