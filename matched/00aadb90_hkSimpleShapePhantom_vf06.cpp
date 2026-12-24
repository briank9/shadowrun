// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
void __cdecl reserveMore(void* a, int sz);
typedef void* T;
struct Arr { T* d; int n; int cap;
  __forceinline void pushBack(const T& t) { if (n == (cap & 0x3fffffff)) reserveMore(this, 4); T* e = d + n; n++; *e = t; } };
struct P { char pad[0x130]; Arr arr; int notify(void* c); void vf06(void** c); };
// DOES: [Physics] Adds a collidable to the phantom when it has a shape and the listeners accept it.
// FUNCTION: 00aadb90
void P::vf06(void** c) { if (*c) { if (notify(c) == 0) arr.pushBack(c); } }
