#include <bits/stdc++.h>
using namespace std;
#define show(x) cerr << #x << " = " << (x) << endl;
#define assertm(expr, msg) assert((expr) && (msg));
#define oo operator<<
using ost = ostream;
template <typename T> ost& oo(ost& os, const vector<T>& v);
template <typename T, typename U> ost& oo(ost& os, const map<T, U>& v);
template <typename T, typename U> ost& oo(ost& os, const pair<T, U>& v);
template <typename T, size_t n> ost& oo(ost& os, const array<T, n>& v);
#define DEFINE_ITERABLE(type) \
template <typename T> ost& oo(ost& os, const type<T>& v) { \
  return overload_iterable(os, v); }
template <typename T>
ost& overload_iterable(ost& os, const T& v) {  // vector, set, unordered_set, multiset, unordered_multiset, deque
  os << '(';
  if (v.size()) {
    for (auto it = v.begin(); it != --v.end(); ++it)
      os << *it << ", ";
    os << *(--v.end());
  }
  os << ')';
  return os;
}
DEFINE_ITERABLE(vector)  // copy-paste for other iterables
template <typename T, typename U>
ost& oo(ost& os, const map<T, U>& v) {  // map (copy-paste for unordered_map)
  os << "{\n";
  if (v.size()) {
    for (auto [key, value] : v)
      os << "    " << key << " -> " << value << '\n';
  }
  os << '}';
  return os;
}
template <typename T, typename U>  // pair
ost& oo(ost& os, const pair<T, U>& v) {
  os << '(' << v.first << ", " << v.second << ')';
  return os;
}
template <typename T, size_t n>  // array
ost& oo(ost& os, const array<T, n>& v) {
  os << '[' << v[0];
  for (size_t i = 1; i < n; ++i)
    os << ", " << v[i];
  os << ']';
  return os;
}
