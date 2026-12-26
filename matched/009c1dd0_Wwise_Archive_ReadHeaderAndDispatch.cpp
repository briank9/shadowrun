// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads an action from bank data: the sound it is meant for, its delay with random range, its curve, then the special part.
// NAME: Wwise::Action_ReadValues
typedef unsigned char U8; typedef unsigned long U32;
template <class T> inline T Rd(U8*& p, U32& n) { T v = *(T*)p; p += sizeof(T); n -= sizeof(T); return v; }
struct A { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
  virtual int V28(U8*& p, U32& n); virtual int V2c(U8*& p, U32& n);
  char pad0[0x20]; struct W { U32 a, b, c; void Set(U32 x, U32 y, U32 z) { a = x; b = y; c = z; } } w; U32 m_type : 5; int Read(U8*& p, U32& n);  };
// FUNCTION: 009c1dd0
int A::Read(U8*& p, U32& n) {
    U32 a = Rd<U32>(p, n); U32 b = Rd<U32>(p, n); U32 c = Rd<U32>(p, n); m_type = Rd<U8>(p, n);
    w.Set(a, b, c); int r = V2c(p, n);
    if (r == 1) r = V28(p, n); return r;
}
