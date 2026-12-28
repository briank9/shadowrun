// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys all agents of a track, last one first.
// NAME: hkAgentNnMachine_DestroyTrack
template<class T> struct Ar { T* d; int n; int c; bool isEmpty() const { return n == 0; } int getSize() const { return n; } T& back() { return d[n - 1]; } T& operator[](int i) { return d[i]; } };
struct S { int base; Ar<int> a; };
void H(S* s, int v, int b, int c);
// FUNCTION: 00b18510
void F(S* s, int b, int c) { while (!s->a.isEmpty()) { H(s, s->a.back() + s->base - 128, b, c); } }
