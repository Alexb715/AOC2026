#include <bitset>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
  ifstream in("input.txt");
  vector<bitset<256>> rows;
  string line;

  while (getline(in, line)) {
    bitset<256> b;
    for (int c = 0; c < (int)line.size(); c++)
      b[c] = line[c] == '#';
    rows.push_back(b);
  }

  long long total = 0;
  int n = rows.size();
  for (int r = 0; r < n; r++)
    for (int k = 1; r + k < n; k++) {
      auto a = rows[r] & rows[r + k]; // columns with a tree in both rows
      total +=
          (a & (a >> k)).count(); // pairs of those columns k apart = squares
    }

  cout << "part 1 : " << total << "\n";
  // part 2
  total = 0;
  for (int a = 1; a < n; a++)
    for (int b = 0; a + b < n; b++)
      for (int r = 0; r + a + b < n; r++) {
        auto m = rows[r] & (rows[r + b] >> a) & (rows[r + a] << b);
        int d = a - b;
        if (d >= 0) {
          m &= (rows[r + a + b] >> d);
        } else {
          m &= (rows[r + a + b] << -d);
        }
        total += m.count();
      }

  cout << "part 2 : " << total << "\n";
}
