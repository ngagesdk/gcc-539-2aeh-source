// Special g++ Options: -fexceptions -w
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh
// Ensure that the return type of dynamic_cast is the real type.

struct B {
  virtual f() { }
};

struct D : public B {
  virtual f() { }
  int i;
} od;

main() {
  B *b=&od;
  if (dynamic_cast<D*>(b)->i)
    return 1;
  return 0;
}
