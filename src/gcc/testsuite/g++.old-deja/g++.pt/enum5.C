// Build don't link:
// Note the fixes for enum decls as templates didn't go in until after the
// branch, and aren't small enough to go in at this stage.

template <>
enum E {e}; // ERROR - template declaration of enum// XFAIL - *-*-*
