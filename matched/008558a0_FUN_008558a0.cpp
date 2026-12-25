// STATUS: MATCH (batch unlisted_*: It at index i, stride 16, hidden return pointer)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct E16 { int a, b, c, d; };
struct It16 { E16* p; It16(E16* q) : p(q) {} It16(const It16& o) : p(o.p) {} };
struct Vec16 { E16* first; It16 At(int i); };

// FUNCTION: 008558a0
It16 Vec16::At(int i) { return It16(first + i); }
