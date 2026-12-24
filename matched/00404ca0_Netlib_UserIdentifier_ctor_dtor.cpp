// STATUS: 95.7% only push 0x100 scheduled after (not before) the m2 flag/vptr stores
// DOES: [Network] Constructor of the global user identifier object: sets default ids and five message members, clears its buffers, stores itself in a global pointer and registers itself.
template<class T> inline T Tn(T x){ return x ? x : x; }
extern "C" void* __cdecl Crt_memset(void* p, int v, unsigned n);
void __cdecl w_memset(void* p, int v, unsigned n);

struct Hd { int lo, hi; Hd() : lo(0), hi(0x80000000) {} };
struct MsgBase {
    char flag;              // +4
    int pad[0x10];
    Hd h;                   // +0x48
    MsgBase() { flag = 0; }
    virtual void v0();
};
struct Msg : MsgBase {
    Msg() {}
    virtual void v0();
};
struct Pair { int a, b; Pair() : a(4), b(4) {} };
struct Buf { char d[0x100]; Buf() { Crt_memset(d, 0, 0x100); } };
struct Ty { int v; Ty(int x) : v(x) {} };

namespace Netlib {
struct UserIdentifier {
    char b0;            // +0
    char a1[4];         // +1
    char a5[4];         // +5
    int f0c;            // +0xc
    int f10;            // +0x10
    char b14;           // +0x14
    int f18;            // +0x18
    Ty p1c; Ty p20;
    char a24[0x10];     // +0x24
    int f34;            // +0x34
    Msg m0;             // +0x38
    Msg m1;             // +0x88
    Msg m2;             // +0xd8
    Msg m3;             // +0x128
    Buf buf;            // +0x178
    char b278;          // +0x278
    int pad27c;         // +0x27c
    Msg m4;             // +0x280
    Ty t;               // +0x2d0
    char b2d4;          // +0x2d4
    UserIdentifier();
    void Register();
};
extern UserIdentifier* g_userIdentifier;

// FUNCTION: 00404ca0
UserIdentifier::UserIdentifier() : p1c(4), p20(4), t(4)
{
    g_userIdentifier = this;
    w_memset(Tn((char*)a24), 0, 0x10);
    w_memset(a1, 0, 4);
    w_memset(a5, 0, 4);
    b278 = 0;
    f0c = 0;
    f10 = 0;
    b2d4 = 0;
    b14 = 0;
    f18 = 0;
    Register();
}
}
