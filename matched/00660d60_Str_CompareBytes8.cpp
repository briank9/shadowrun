// STATUS: 80.2% memcmp intrinsic body exact; tail keeps the -1/0/1 result in eax (orig ecx) and sete cl+mov vs orig xor eax/sete al
// DOES: [Core] True when two 8-byte keys are equal.
// Str_CompareBytes8: equality of the 8 bytes at +1 of two records (inline memcmp intrinsic).
#include <string.h>
#pragma intrinsic(memcmp)
struct Key { unsigned char tag; unsigned char b[8]; int Equals(const Key& o) const; };
// FUNCTION: 00660d60
int Key::Equals(const Key& o) const { return memcmp(&b[0], &o.b[0], sizeof(b)) == 0 ? 1 : 0; }
