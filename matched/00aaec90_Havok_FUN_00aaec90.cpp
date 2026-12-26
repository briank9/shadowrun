// STATUS: MATCH
// FILLER: J_ returns its value unchanged and makes no code of its own: it only sets the order of the stores.
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the base part of a phantom: object of kind 2 with two empty lists of listeners.
// NAME: hkPhantom_ctor_00aaec90
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Sub550 { char pad[0x10]; signed char off; };
struct Base550 { virtual ~Base550(); char pad4[0xc]; Sub550 sub10; char pad21[0x37]; Base550(int a, int b); };
struct Obj550 : Base550 { unsigned v[6]; Obj550(int a); virtual ~Obj550(); };
// FUNCTION: 00aaec90
Obj550::Obj550(int a) : Base550(a, 2)
{
    J_(this)->v[0] = 0; // FILLER: see the header
    J_(this)->v[1] = 0; // FILLER: see the header
    J_(this)->v[2] = 0x80000000; // FILLER: see the header
    J_(this)->v[3] = 0; // FILLER: see the header
    J_(this)->v[4] = 0; // FILLER: see the header
    J_(this)->v[5] = 0x80000000; // FILLER: see the header
    Sub550* s = &sub10;
    s->off = (signed char)((char*)this - (char*)s);
}
