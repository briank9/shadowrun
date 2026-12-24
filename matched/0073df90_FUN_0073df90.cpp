// STATUS: MATCH
// FILLER: the second store of the size (class type member) is dead and gives no code of its own; it only keeps the constant 4 in a register
// DOES: [Game] Constructor of a request object (type 0xb, version 4) with a target, five option bytes and two empty handles.
// FLAGS: /O2 /Gy
// FUNCTION: 0073df90 ??0Obj@@QAE@HEEEE@Z
struct Hv { int v; __forceinline Hv(int x) : v(x) {} __forceinline void operator=(int x) { v = x; } };
struct Base { int m_4; Hv m_8; virtual ~Base(); __forceinline Base(int a, int b) : m_4(a), m_8(b) { m_8 = b; } };
struct Hnd { int v; __forceinline Hnd() : v(0) {} };
struct Obj : Base { int m_c; Hnd m_10; unsigned char m_14; char pad[7]; Hnd m_1c; unsigned char m_20, m_21, m_22; Obj(int a, unsigned char b, unsigned char c, unsigned char d, unsigned char e); virtual ~Obj(); };
Obj::Obj(int a, unsigned char b, unsigned char c, unsigned char d, unsigned char e) : Base(0xb, 4) { m_c = a; m_14 = b; m_20 = c; m_21 = d; m_22 = e; }
