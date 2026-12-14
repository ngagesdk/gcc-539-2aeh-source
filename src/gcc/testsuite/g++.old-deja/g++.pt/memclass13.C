// Build don't link:
// Note in 98r2 the followup changes for specialization didn't make it in before
// the branch (or after it cuz of the size of them), thus we have some areas
// where specialization fail.   That's why these are marked as XFAIL for 98r2's
// test runs.
// excess errors test - XFAIL *-*-*

template <class X, class Y>
struct Inner;

template <class T>
struct S
{
  template <class U>
  struct Inner
  {
  };
};


S<double>::Inner<int> si;
