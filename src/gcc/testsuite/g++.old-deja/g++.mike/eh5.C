// Special g++ Options: -fexceptions
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh


class foo {
public:
  class error {};

  void cause_error(void) { throw "Hello World!"; }
};

int main(void)
{
  foo f;
  try {
    f.cause_error();
  }
  catch (char cp[]) {
    return 0;
  }
  return 1;
}
