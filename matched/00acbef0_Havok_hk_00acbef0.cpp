// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// NAME: Havok::hk_00acbef0
void __cdecl reserveMore(void* a, int sz);
struct Arr { short* d; int n; int cap; __forceinline void pushBack(const short& t) { if (n == (cap & 0x3fffffff)) reserveMore(this, 2); d[n++] = t; } };
struct M { char* d; int n; void f(Arr& out); };
// DOES: [Havok] Collects the index of every byte in the array that is not -1.
// FUNCTION: 00acbef0
void M::f(Arr& out) { for (int i = 0; i < n; i++) { if (d[i] != -1) out.pushBack((short)i); } }
