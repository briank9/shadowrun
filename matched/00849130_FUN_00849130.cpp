// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is the first value of the object through the address in the first argument.
// FUNCTION: 00849130
struct E48 { int a[12]; };
struct It48 { E48* p; It48(E48* q) : p(q) {} It48(const It48& o) : p(o.p) {} };
struct Vec48 { E48* first; It48 At(int i); };
It48 Vec48::At(int i) { return It48(first + i); }
