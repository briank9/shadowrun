// STATUS: MATCH
// DOES: [Lights] Copies the first 32-bit value of the given record to offset 0 of the object, copies 20 bytes from the second argument to the object (offset 4) and returns the object.
// FUNCTION-NOTE: P::P(const int&, const R&) with pack(4) R
// FLAGS: /O2 /Gy /arch:SSE2
struct Q { double a, b; int c; };
#pragma pack(push,4)
struct R { double a, b; int c; };
struct P { int k; R r; P(const int& a, const R& b); };
#pragma pack(pop)
// FUNCTION: 007a6160
P::P(const int& a, const R& b) : k(a), r(b) {}
