// STATUS: MATCH (8-byte struct with ctor returned by value (hidden return pointer))
struct OutPair { void* first; int second; OutPair(void* f, int s) : first(f), second(s) {} };
struct Ctx492 {
    int pad0[3];
    int c;                                             // +0x0c
    int d;                                             // +0x10
    OutPair Make();
};
// FUNCTION: 00492c50
OutPair Ctx492::Make() { return OutPair(this, d + c); }
