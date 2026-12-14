// Special g++ Options: -fexceptions -O9
// excess errors test - XFAIL a29k-*-* sparc64-*-elf arm-*-pe**-*
// in 98r2 this no longer fails for the sh


main1() {
  throw 1;
}

main() {
  try {
    main1();
  } catch (...) {
    return 0;
  }
  return 1;
}
