// Build don't link:
// Note in 98r2 the followup changes for specialization didn't make it in before
// the branch (or after it cuz of the size of them), thus we have some areas
// where specialization fail.   That's why these are marked as XFAIL for 98r2's
// test runs.

template <class T> struct A;

struct B
{
  template <class U>
  friend class A<U>;  // ERROR - does not specialize any args// XFAIL - *-*-*
};

struct C
{
  template <class U>
  friend class A<U*>; // ERROR - partial specialization// XFAIL - *-*-*
};
