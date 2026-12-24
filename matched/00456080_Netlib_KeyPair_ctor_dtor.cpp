// STATUS: MATCH
// DOES: [Network] Creates the entry of a server for the queue of ping measurements.
// NAME: ServerPingEntry_Construct
extern void* vt_KeyPair;                      // 0xf0cc38
extern void* vt_NetworkAddress;               // 0xf0cc40

#pragma pack(push, 2)
struct A10 { char f; char r; __int64 _a; };
struct A18 { char f; char r; __int64 _a, _b; };
struct B36 { __int64 a, b, c, d; int e; };
#pragma pack(pop)

inline void* operator new(unsigned int, void* p) { return p; }
struct KP {
  void* vt; char b; char pad[0x3f]; A10 x; A18 y;
  KP() { vt = &vt_KeyPair; b = 0; x.f = 1; y.f = 1; }
  KP& operator=(const KP& o) { b = 0; x = o.x; y = o.y; return *this; }
};
struct NA {
  void* vt; char b; char pad[0x3f]; char f; char g; B36 z;
  NA() { f = 1; vt = &vt_NetworkAddress; b = 0; }
  NA& operator=(const NA& o) { b = 0; f = o.f; g = o.g; z = o.z; return *this; }
};
struct Src { int a, b; int pad[2]; KP kp; char pad2[0x44]; NA na; };
struct T {
  int a, b; KP kp; NA na;
  __forceinline T(const Src& s) { a = s.a; b = s.b; kp = s.kp; na = s.na; }
};

// FUNCTION: 00456080 ?Netlib_KeyPair_Construct@@YAPAUT@@PAU1@ABUSrc@@@Z
T* Netlib_KeyPair_Construct(T* dst, const Src& src) {
  dst->T::T(src);
  return dst;
}
