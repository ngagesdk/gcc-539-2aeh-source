// Build don't link:
// Note 98r2 isn't set up to handle this yet; the changes that implement it
// went in after the branch.
// excess errors test - XFAIL - *-*-*

template <class T>
struct S
{
  template <class U = T>
  friend class S;

  void f(T);
};

template struct S<int>;

void g()
{
  S<> s;
  s.f(3);
}
