// STATUS: MATCH
// FUNCTION: 0074bb20
struct DI { double d; int i; DI* Set(const double* a, const int* b); };
DI* DI::Set(const double* a, const int* b) { d = *a; i = *b; return this; }
