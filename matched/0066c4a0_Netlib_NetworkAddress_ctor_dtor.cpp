// STATUS: MATCH
// DOES: [Network] Creates a closed connection to a machine.
// NAME: Netlib::Conduit::Conduit
#include <string.h>
#include <intrin.h>
template<class T> inline T Tn(T x) { return x ? x : x; }

struct Hd { int lo, hi; Hd() : lo(0), hi((int)0x80000000) {} };
struct NameBuf { int name[0x10]; NameBuf() { *(char*)name = 0; } };
struct Addr54 : NameBuf { virtual void v0(); };          // vt 0xf0cc48
struct Addr98 {
    virtual void v0();                                  // vt 0xf0cc40
    int name[0x10];
    bool valid;
    Addr98() { valid = true; *(char*)name = 0; }
};
struct Addr110 : NameBuf { virtual void v0(); };         // vt 0xf0f4e4

inline short* ClearStr(short* b) { *b = 0; return b; }

struct Str {
    short n;
    short buf;
    short* p;
    int f170;
    int cap;
    Str() { short* q = &buf; n = 0; *q = 0; p = q; cap = 0x12; _ReadWriteBarrier(); }
};
struct Part {                                           // +0x168
    Str s;
    int f178, f17c;
    Hd h180, h188, h190;
    int f198, f19c;
    Hd h1a0, h1a8, h1b0;
    int f1b8, f1bc;
    Hd h1c0;
    int f1c8, f1cc;
    ~Part();                                            // 0x65eb00
};
struct Tail { Hd h1d0; int f1d8, f1dc; };
struct Five { int f1e0, f1e4; Five() : f1e0(5) {} };
struct T4 { int a, b; T4() : a(4), b((int)0x80000000) {} };
struct TrafficStatistics66a230 {                                              // 0x198 bytes
    int pad[0x64];
    int f190;
    int f194;
    TrafficStatistics66a230();                                                // 0x66a230
    ~TrafficStatistics66a230();                                               // 0x669f50
    void SetTickRate(unsigned v);                       // 0x66a020
};
struct Buf78 { int d[0x1e]; Buf78() { memset(d, 0, sizeof d); } };
struct MinMax { int pad[0x226]; MinMax(); };            // 0x66c3c0
struct Pipe {
    int pad[0x201e];
    void* owner;                                        // +0x8078
    int f807c;
    Pipe();                                             // 0x66a4c0
    ~Pipe();                                            // 0x66a540
};
int FUN_006632f0();
int Const_Return0x2C();

namespace Netlib {
struct Conduit {
    virtual ~Conduit();
    NameBuf name;           // +4
    int f44;
    bool b48;
    int f4c;
    int f50;
    Addr54 a54;
    Addr98 a98;
    int pe0[9];
    T4 t104;
    int f10c;
    Addr110 a110;
    int f154;
    int f158;
    int f15c;
    int f160;
    int f164;
    Part part;              // +0x168
    Tail tail;
    Five five;
    TrafficStatistics66a230 q1;                   // +0x1e8
    TrafficStatistics66a230 q2;                   // +0x380
    int f518;
    bool b51c;
    int f520;
    int f524;
    int f528;
    int f52c;
    int f530;
    int f534[3];
    Hd h540, h548, h550, h558;
    int f560[3];
    Buf78 b56c;             // +0x56c
    int f5e4[5];
    Hd h5f8;
    int f600[2];
    MinMax m608;
    MinMax mea0;
    Hd h1738, h1740, h1748;
    int f1750[6];
    Pipe pipe;              // +0x1768
    int f97e8[2];
    void* ia;
    void* ib;
    bool b97f8;
    bool b97f9;
    Conduit();
};

// FUNCTION: 0066c4a0
Conduit::Conduit() : f154(4), f158(0), f15c((int)0x80000000), f160((int)0x80000000)
{
    _ReadWriteBarrier();
    f4c = 0;
    b97f8 = false;
    pipe.owner = this;
    q1.SetTickRate(0xfa0);
    q2.SetTickRate(0xfa0);
    q1.f190 = 0;
    q2.f190 = 0;
    b97f9 = false;
    part.f198 = 0;
    five.f1e0 = 0;
    f530 = FUN_006632f0();
    f52c = f530 * 8;
    f528 = f530 - Const_Return0x2C();
    f524 <<= 3;
    b51c = false;
    tail.f1dc = 0x1e;
    f44 = 0;
    b48 = false;
}
}
