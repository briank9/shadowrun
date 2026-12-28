// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Characters] Returns the address of a part of the character: the one of the object that the handle at offset 0xf90 names (its player) at offset 0x224, else its own at offset 0x9a8.
// NAME: sr::Biped::GetSharedPart
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Sx { int a; };
struct Ob { char p[0x224]; Sx s; };
struct Hn { unsigned h; Ob* G(); };
struct O { char p[0x9a8]; Sx s; char q[0x5e4]; Hn h; Sx* F(); };
// FUNCTION: 007acf70 ?F@O@@QAEPAUSx@@XZ
Sx* O::F() { return Rsv<Ob>(h.h) != 0 ? &h.G()->s : &s; }
