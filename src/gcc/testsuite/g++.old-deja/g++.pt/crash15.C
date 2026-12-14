// Build don't link:
// Note these errors are marked as xfail for 98r2 because the fixes for
// that part of the code came in on 7/28 to pt.c, and were too large to
// comfortably integrate into the release.

template <class T>
template <class U>
struct A { // ERROR - too many template parameter lists// XFAIL - *-*-*
public:
  A() {}

  A(const A<T>& b) {} // ERROR - invalid use of template// XFAIL - *-*-*
};
