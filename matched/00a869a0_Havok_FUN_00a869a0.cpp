// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// FUNCTION: 00a869a0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct Xf { char p[0x20]; Xf() {} void set(const Xf& o); };
struct Src { int f0; char pad[0x300c]; Xf x; char pad2[0x30]; void* p; };
struct Dst { int f0; char buf[0x100c]; Xf x; float f; Dst(const Src& s); };
Dst::Dst(const Src& s) : f0(s.f0), f(3.40282e+38f) {  x.set(s.x);
    if (s.p) memcpy(buf, s.p, 0x1008); }
