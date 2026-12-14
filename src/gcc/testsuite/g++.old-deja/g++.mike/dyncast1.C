// Special g++ Options: -fexceptions -w
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe
// in 98r2 this no longer fails for the sh

#include <typeinfo>

struct B {
  virtual f() { }
};

struct D {
  virtual f() { }
};

main() {
  B b;
  try {
    (void)dynamic_cast<D&>(b);
  } catch (std::bad_cast) {
    return 0;
  }
  return 1;
}
