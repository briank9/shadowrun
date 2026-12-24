// STATUS: MATCH
// DOES: [Network] Destroys a change about the state of the match.
// NAME: PCNetwork::GameStateTransaction::~GameStateTransaction
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    }
};
struct Member110 { int d[4]; ~Member110(); };

namespace Netlib {
struct Transaction {
    virtual ~Transaction() {}
};
struct Derived : Transaction {
    int pad4[(0xe8 - 4) / 4];
    WS a;            // 0xe8
    WS b;            // 0xec
    int padf0[(0x110 - 0xf0) / 4];
    Member110 m;     // 0x110
    virtual ~Derived();
};

// FUNCTION: 006801a0
Derived::~Derived()
{
}
}
