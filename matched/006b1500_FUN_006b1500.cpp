// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct Q { int a, b, c, d; };
struct Base { Base(int a); virtual void V(); int b; };
struct D : Base { int f8; Q z; D(int a); virtual void V(); };
// FUNCTION: 006b1500
D::D(int a) : Base(a), f8(0), z() {}
