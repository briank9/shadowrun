// STATUS: MATCH (scratch: 8-byte element pointer At)
struct E8 { int a; int b; };
struct It8 { E8* p; It8(E8* q) : p(q) {} It8(const It8& o) : p(o.p) {} };
struct Vec8 {
    E8* first;
    It8 At(int i);
};

// FUNCTION: 005c8340
It8 Vec8::At(int i) { return It8(first + i); }
