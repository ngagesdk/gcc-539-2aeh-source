// Special g++ Options: -fexceptions
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh

int count;

class A {
public:
  A() {
//    printf("ctor %x\n", (int)this);
    if (count==3)
      throw 1;
    ++count;
    }
  ~A() {
    --count;
//    printf("dtor %x\n", (int)this);
  }
};

main() {
  try {
    A a[5];
  } catch (...) {
    return count;
  }
  return 1;
}
