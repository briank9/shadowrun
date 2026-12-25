// STATUS: MATCH
// DOES: [Network] Constructor of the global user identifier object: sets default ids and five message members, clears its buffers, stores itself in a global pointer and registers itself.
// FILLER: Tn() on a24 makes no code; it gives the three address registers (eax, ecx, edx) of the w_memset calls (without it each is one further on, 8 rows).
template<class T> inline T Tn(T x){ return x ? x : x; }
extern "C" void* __cdecl Crt_memset(void* p, int v, unsigned n);
void __cdecl w_memset(void* p, int v, unsigned n);

struct TimeStamp { unsigned __int64 v; TimeStamp() : v(0x8000000000000000ui64) {} };   // "no time" value
struct IdMessageRoot { virtual void v0(); };
struct IdMessageBase : IdMessageRoot {
    char name[0x44];        // +4
    TimeStamp time;         // +0x48
    IdMessageBase() { name[0] = 0; }
    virtual void v0();
};
struct IdMessage : IdMessageBase {
    IdMessage() {}
    virtual void v0();
};
struct NetNameBuf { char d[0x100]; NetNameBuf() { Crt_memset(d, 0, 0x100); } };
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
    IdMessage m[4];     // +0x38
    NetNameBuf buf;     // +0x178
    char b278;          // +0x278
    int pad27c;         // +0x27c
    IdMessage m4;       // +0x280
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
