// Build don't link:
// prms-id: 12475
// excess errors test - XFAIL mips64*-*-*
// in 98r2 this no longer fails for the alpha

enum huh { start =-2147483648, next };		// WARNING - , XFAIL sparc64-*-* alpha*-*-*
