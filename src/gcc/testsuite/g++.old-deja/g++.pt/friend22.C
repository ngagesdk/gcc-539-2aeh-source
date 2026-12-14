// Build don't link:
// Note 98r2 doesn't carry the full set of changes related to detecting
// the redefinition of a default argument, and the side cases of the same,
// which this test bumps into.  We'll provide the fix (too large at this point
// for the release) if a PR calls for it.
// excess errors test - XFAIL - *-*-*

template <class T = int>
struct S
{
  template <class U>
  friend class S;
};

template struct S<int>;
