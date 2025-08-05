#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll N;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> N;
  for (auto i = 1; i <= N; ++i) {
    if (i % 7 == 0 && i % 11 == 0) {
      cout << "Wiwat!\n";
    } else if (i % 7 == 0) {
      cout << "Hurra!\n";
    } else if (i % 11 == 0) {
      cout << "Super!\n";
    } else {
      cout << i << '\n';
    }
  }

  return 0;
}
