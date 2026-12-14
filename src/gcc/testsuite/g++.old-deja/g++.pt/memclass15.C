// Build don't link:
// Note in 98r2 the followup changes for specialization didn't make it in before
// the branch (or after it cuz of the size of them), thus we have some areas
// where specialization fail.   That's why these are marked as XFAIL for 98r2's
// test runs.
// excess errors test - XFAIL *-*-*

template <class T>
struct S1
{
  template <class U>
  struct S2 {};

  template <class X, class Y, class Z>
  void f(X, Y, Z)
    {
      S2<Z> s2z;
    }

  template <class X, class Z>
  void g(X, Z)
    {
      S2<Z> s2z;
    }
};


void h()
{
  S1<int> si;
  si.g(3, 4);
}
