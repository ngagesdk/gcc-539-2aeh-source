// Build don't link:
// Note in 98r2 the followup changes for specialization didn't make it in before
// the branch (or after it cuz of the size of them), thus we have some areas
// where specialization fail.   That's why these are marked as XFAIL for 98r2's
// test runs.

template <class T> struct A {};
template <class T> struct A<T>;    // ERROR - does not specialize args// XFAIL - *-*-*
template <class T> const struct A; // ERROR - parse error// XFAIL - *-*-*
template <class T> template A<int>; // ERROR - .*// XFAIL - *-*-*
