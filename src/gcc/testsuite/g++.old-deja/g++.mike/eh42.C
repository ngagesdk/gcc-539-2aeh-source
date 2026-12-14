// Special g++ Options: -fexceptions
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh


struct none { int i[50]; };

class my_ex { } a;

none throw_it() {
  throw 1;
}

int main() {
    try {
      none n = throw_it();
    } catch (int ex) {
      return 0;
    }
}
