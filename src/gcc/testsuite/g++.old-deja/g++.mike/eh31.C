// Special g++ Options: -fexceptions
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh


int count;

class Foo {
public:
  Foo() { ++count; }
  Foo(const Foo&) { ++count; }
  ~Foo() { --count; }
};


main() {
  try {
    throw Foo();
  }
  catch (Foo& object) {
    if (count == 1)
      return 0;
  }
  return 1;
}
