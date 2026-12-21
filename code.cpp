//---------(بسم الله الرحمن الرحيم)---------//

//( وَأَنْ لَيْسَ لِلْإِنْسَانِ إِلَّا مَا سَعَى
// ۝ وَأَنَّ سَعْيَهُ سوف يُرَى ۝ ثم
// يُجْزَاهُ
// الجَزَاءَ
// الأَوْفَى
//)//

//--(The Longer You Live, The More You will Realize That
// The Only thing that truly exist in this reality are
// merely Pain, Suffering and Futility) Ft.Madara Uchiha--//

//-------------Libraries and definitions-------------//

#include <bits/stdc++.h>

#include <algorithm>
#include <climits>
#include <cmath>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <string>
#include <vector>
using namespace std;
using namespace __gnu_pbds;
template <class T>
using ordered_set =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <class T>
using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag,
                              tree_order_statistics_node_update>;
#define pi acos(-1)
#define sp ' '
#define nl '\n'
#define fixed(x) fixed << setprecision(x)
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define mod (long long)10000000007

//------------Special area for my functions------------//

long long add(int a, int b, int m) { return (((a % m) + (b % m)) % m); }

long long subtract(int a, int b, int m) {
  return (((a % m) - (b % m) + m) % m);
}

long long multiplicate(int a, int b, int m) {
  return (((a % m) * (b % m)) % m);
}

long long BinaryExponentiation(int a, int b) {
  long long res = 1;
  while (b > 0) {
    if (b % 2 == 1)
      res *= a;
    a *= a;
    b /= 2;
  }
  return res;
}

long long ModularExponentiation(int a, int b, int m) {
  long long res = 1;
  while (b > 0) {
    if (b % 2 == 1)
      res = (res * a) % m;
    a = (a * a) % m;
    b /= 2;
  }
  return res;
}

long long gcd(long long a, long long b) {
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}

bool isPrime(long long n) {
  if (n <= 1)
    return false;
  for (long long i = 2; i * i <= n; i++)
    if (n % i == 0)
      return false;
  return true;
}

long long DivisorsCounter(long long n) {
  long long cnt = 0;
  for (long long i = 1; i * i <= n; i++) {
    if (n % i == 0) {
      if (i * i != n)
        cnt += 2;
      else
        cnt++;
    }
  }
  return cnt;
}

long long count1(long long n) {
  long long cnt = 0;
  while (n > 0) {
    if (n & 1)
      cnt++;
    n >>= 1;
  }
  return cnt;
}

long long PrimeDivisorsCounter(long long x) {
  long long cnt = 0;
  for (long long i = 2; i * i <= x; i++)
    if (x % i == 0) {
      if (i * i == x && isPrime(i))
        cnt++;
      else {
        if (isPrime(i))
          cnt += 1;
        if (isPrime(x / i))
          cnt += 1;
      }
    }
  return cnt;
}

const int N = 1e7 + 9;
vector<bool> prime(N, 1);
vector<int> v;
void sieve() {
  prime[0] = prime[1] = 0;
  for (int i = 2; i * i < N; i++) {
    if (prime[i] == 1) {
      for (int j = i * i; j < N; j += i)
        prime[j] = false;
    }
  }
  for (long long i = 0; i < N; i++)
    if (prime[i])
      v.push_back(i);
}

long long maxSubArraySum(long long x, long long n, vector<long long> v) {
  long long maxEnding = v[0];
  long long res = 0;
  for (long long i = 0; i < n; i++) {
    maxEnding = max(v[i], v[i] + maxEnding);
    res = max(res, maxEnding);
  }
  return res;
}

long long minSubArraySum(long long x, long long n, vector<long long> v) {
  long long minEnding = v[0], res = 0;
  for (long long i = 0; i < n; i++) {
    minEnding = min(v[i], v[i] + minEnding);
    res = min(res, minEnding);
  }
  return res;
}
vector<long long> Divisors(long long n) {
  vector<long long> v;
  for (long long f = 1; f * f <= n; f++) {
    if (n % f == 0) {
      if (sqrt(n) == (long long)sqrt(n) && sqrt(n) == f)
        v.push_back(f);
      else
        v.push_back(f), v.push_back(n / f);
    }
  }
  return v;
}

bool Evil(long long n) {
  if (to_string(n).find('0') != string::npos)
    return 0;
  long long res = 1;
  while (res <= n / 10) {
    res *= 10;
  }
  while (res > 1) {
    if (prime[n % res] != 1)
      return 0;
    res /= 10;
  }
  return 1;
}

// long long evil[N]{};
// void cntEvil() {
// evil[0] = evil[1] = 0;
// for (long long i = 1; i < N; i++) {
// evil[i] = evil[i - 1];
// if (prime[i])
// evil[i] += Evil(i);
//}
//}

void PrimeFactorization(int n) {
  if (n == 1) {
    printf("%d", 1);
    return;
  }
  if (prime[n]) {
    printf("%d", 1);
    printf("%s", " x ");
    printf("%d", n);
    return;
  }
  printf("%d", 1);
  int i = 0;
  while (n > 1 && v[i] * v[i] <= n) {
    if (n % v[i] == 0)
      printf("%s", " x ");
    if (n % v[i] == 0)
      n /= v[i], printf("%d", v[i]);
    else
      i++;
  }
  if (n > 1)
    printf(" x %d", n);
}
const int M = 1e3 + 7;
vector<long long> t(M, 2);
void cntFactorsSieve() {
  t[0] = t[1] = 1;
  for (long long i = 2; i < M; i++) {
    for (long long j = 2 * i; j < M; j += i)
      t[j]++;
  }
}
void cntFactorsSievePrefix() {
  for (long long i = 1; i < M; i++) {
    t[i] += t[i - 1] - 1;
  }
}
vector<long long> NODS(M, 2);
void numberOfCommonDivsorsSieve() {
  NODS[0] = NODS[1] = 1;
  for (long long i = 2; i < M; i++) {
    for (long long j = 2 * i; j < M; j += i) {
      NODS[j]++;
    }
  }
}
int max(int a, int b) {
  if (a >= b)
    return a;
  else
    return b;
}
bool isPowerOf2(long long n) { return count1(n) == 1; }
long long DivisorsSummation(long long n) {
  long long res = 1;
  for (long long i = 2; i * i <= n; i++) {
    if (!(n % i)) {
      if (i == n / i)
        res += i;
      else
        res += i, res += (n / i);
    }
  }
  return res;
}
bool checkBit(long long n, long long i) { return (n & (1LL << i)); }
long long setBit(long long n, long long i) { return n | (1LL << i); }

long long fib(long long n) {
  if (n == 1)
    return 1;
  return fib(n - 1) + fib(n - 2);
}
vector<long long> truncate(long long n) {
  vector<long long> truncates;
  while (true) {
    string s = to_string(n);
    int acc = s[0] - '0';

    while (acc * 10 < n)
      acc *= 10;
    n -= acc;
    if (n == 0)
      break;
    truncates.push_back(n);
  }
  return truncates;
}
//------------Solve------------/
void solve() {
  long long n;
  cin >> n;
  cout << fib(n) << '\n';
}
//---------Main---------//

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  int t = 1;
  cin >> t;
  // numberOfCommonDivsorsSieve();
  // sieve();
  // cntFactorsSieve();
  // cntFactorsSievePrefix();
  while (t--) {
    solve();
    cout << nl;
  }
}
