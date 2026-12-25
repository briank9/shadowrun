// STATUS: MATCH
// DOES: [Core] Copies 16 bytes from the given record to the object, copies the first 32-bit value of the second argument to offset 0x10 of the object and returns the object.
struct P16 { unsigned long long a; unsigned long long b; };
struct S20 { P16 pr; int c; S20& Set(const S20& s, const int* p); };
S20& S20::Set(const S20& s, const int* p) { pr = s.pr; c = *p; return *this; }
// FUNCTION: 0085b840
