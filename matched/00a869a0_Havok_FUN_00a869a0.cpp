// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Copies a collision input and, when there is one, a block of 0x1008 bytes (Probably: the list of results found so far); the time of the first hit starts at the largest number.
// NAME: hkProcessCollisionOutput_CopyWithBuffer_00a869a0
// FUNCTION: 00a869a0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct Xf { char p[0x20]; Xf() {} void set(const Xf& o); };
struct Src { int f0; char pad[0x300c]; Xf x; char pad2[0x30]; void* p; };
struct Dst { int f0; char buf[0x100c]; Xf x; float f; Dst(const Src& s); };
Dst::Dst(const Src& s) : f0(s.f0), f(3.40282e+38f) {  x.set(s.x);
    if (s.p) memcpy(buf, s.p, 0x1008); }
