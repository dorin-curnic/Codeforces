//
// 2028A.cpp
// Alice's Adventures in "Chess"
//
// Created on 29.08.2025
//

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
  int t, n, a, b;
  string direction;
  vector<string> results;

  cin >> t;

  while (t--) {
   
    cin >> n >> a >> b;
    cin >> direction;

    int x = 0, y = 0;
    bool ok = false;
    
    for (int rep = 0; rep < 100 && !ok; ++rep) {
      for (char c : direction) {
        switch (c) {
          case 'N': ++y; break;
          case 'E': ++x; break;
          case 'S': --y; break;
          case 'W': --x; break;
        }

        if (x == a && y == b) {
          ok = true;
          break;
        }
      }
    }
    results.push_back(ok ? "YES" : "NO");
  }

  for (string r : results) {
    cout << r << endl;
  }

  return 0;
}
