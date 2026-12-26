// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Constructor of a hkShapePhantom from a shape and a transform.
// NAME: hkShapePhantom_ctor
typedef signed char hkInt8;
template<class T> struct hkArray { T* d; int n; unsigned cap; hkArray() : d(0), n(0), cap(0x80000000) {} ~hkArray(); };
struct Hd { hkInt8 owner, type; };
struct Coll { const void* shape; int key; void* motion; Coll* parent; Hd h; char pad[0x34]; __forceinline void setOwner(void* o) { h.owner = hkInt8((int)o - (int)this); } };
struct Ref { virtual void v0(); unsigned short a, b; };
struct WObj : Ref { void* w; void* u; Coll c; WObj(const void* s, int t); };
struct Ph : WObj { hkArray<void*> a1, a2; Ph(const void* s) : WObj(s, 2) { c.setOwner(this); } };
struct MS { char b[0x40]; MS() {} void init(const void* t); };
struct SP : Ph { MS m; void v0(); SP(const void* s, const void* t); };
// FUNCTION: 00aaec10
SP::SP(const void* s, const void* t) : Ph(s) { Coll* q = &c; q->motion = &m; m.init(t); }
