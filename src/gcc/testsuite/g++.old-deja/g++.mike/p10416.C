// Build don't link:
// Special g++ Options: -fexceptions
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe*
// in 98r2 this no longer fails for the sh

// prms-id: 10416

class not_ok {
public:
  void f() throw(int) { }
};
