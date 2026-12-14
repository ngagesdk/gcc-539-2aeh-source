//Build don't link:
// Note in 98r2 we now give the error for explicit instantiation of non-template
// type `x'.  Thus, no longer marked as an xfail.

template class x {}; // ERROR - not a template instantiation
