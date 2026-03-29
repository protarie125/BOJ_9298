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

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll T;
  cin >> T;
  for (auto t = 1; t <= T; ++t) {
    ll N;
    cin >> N;

    double left = 1001;
    double right = -1001;
    double top = 1001;
    double btm = -1001;

    while (0 < (N--)) {
      double X, Y;
      cin >> X >> Y;

      left = min(left, X);
      right = max(right, X);

      top = min(top, Y);
      btm = max(btm, Y);
    }

    const auto& w = right - left;
    const auto& h = btm - top;
    const auto& area = w * h;
    const auto& peri = 2 * (w + h);

    cout << fixed << setprecision(10) << "Case " << t << ": Area " << area
         << ", Perimeter " << peri << '\n';
  }

  return 0;
}
