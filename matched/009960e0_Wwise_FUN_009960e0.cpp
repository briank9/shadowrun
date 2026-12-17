// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Snd960 { int Init(void* p, int flags); };
struct O960 { char pad_0[0x1c]; Snd960 sub; int Wrap(void* p); };
// FUNCTION: 009960e0
int O960::Wrap(void* p) { return sub.Init(p, 0x20); }
