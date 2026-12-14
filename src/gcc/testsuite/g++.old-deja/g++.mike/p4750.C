// Build don't link:
// Skip if not native
// Special g++ Options: -fpic -pedantic-errors -S
// excess errors test - XFAIL powerpc-*-* rs6000-*-*
// This test isn't applicable for rs6000 or powerpc, since -fpic/-fPIC are
// ignored on those platforms.
// prms-id: 4750

extern const int FRAME_VEC_MAX;

const int FRAME_VEC_MAX     = 12;
int frame_vec_sizes[FRAME_VEC_MAX+1] = {
        0, 1, 3, 3, 6, 6, 6, 9, 9, 9, 12, 12, 12
};
