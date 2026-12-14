// Build don't link:
// GROUPS passed templates
// Note this is marked as xfail for 98r2 because the error msg in the compiler
// happens to not include the note of the previous decl of the duplicate
// specialization.  S'ok at this point.

template <class T>
void foo(T t);

template <>
void foo(int) {}; // ERROR - previously defined here.// XFAIL - *-*-*

template <>
void foo<int>(int) {} // ERROR - duplicate specialization.
