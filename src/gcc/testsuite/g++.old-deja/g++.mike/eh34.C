// Special g++ Options: -fexceptions
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh


#include <exception>

void my_unexpected() {
  exit (0);
}

foo() throw () { throw "Hi"; }

main() {
  std::set_unexpected (my_unexpected);
  foo();
  return 1;
}
