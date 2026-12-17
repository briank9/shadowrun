// STATUS: MATCH (batch unlisted_*: It at index i, stride 16, hidden return pointer)
struct E16 { int a, b, c, d; };
struct It16 { E16* p; It16(E16* q) : p(q) {} It16(const It16& o) : p(o.p) {} };
struct Vec16 { E16* first; It16 At(int i); };

// FUNCTION: 005d4770
It16 Vec16::At(int i) { return It16(first + i); }
