// STATUS: MATCH
// DOES: [Core] Copies the first 8-byte value of the given record to offset 0 of the object, copies the first 32-bit value of the second argument to offset 8 of the object and returns the object.
// FUNCTION: 0074bb20
struct DI { double d; int i; DI* Set(const double* a, const int* b); };
DI* DI::Set(const double* a, const int* b) { d = *a; i = *b; return this; }
