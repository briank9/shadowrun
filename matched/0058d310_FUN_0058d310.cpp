// STATUS: MATCH (scratch: 8-byte element pointer At)
// DOES: [Containers] Returns the address of one entry of an array of 8-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct E8 { int a; int b; };
struct It8 { E8* p; It8(E8* q) : p(q) {} It8(const It8& o) : p(o.p) {} };
struct Vec8 {
    E8* first;
    It8 At(int i);
};

// FUNCTION: 0058d310
It8 Vec8::At(int i) { return It8(first + i); }
