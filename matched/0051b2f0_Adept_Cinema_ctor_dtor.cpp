// STATUS: MATCH
// DOES: [Camera] Destroys a cut scene.
// NAME: Adept::Cinema::~Cinema
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;

struct RefStr {
    int p;
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            { int b = p - 4; Mem_FreeOrRelease(b, DAT_011e86d8); }
    }
};
struct Buf {
    int p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }   // 0x4e62d0
};
struct Node { void UnlinkAndDelete(); };                   // 0x480fc0

namespace Adept {
struct CinemaBase {
    int f4, f8;
    virtual ~CinemaBase();                                 // 0x46dee0
};
struct Cinema : CinemaBase {
    RefStr name;                                           // +0x0c
    Buf buf;                                               // +0x10
    int f14;                                               // +0x14
    Node node;                                             // +0x18
    virtual ~Cinema();
};
}

// FUNCTION: 0051b2f0
Adept::Cinema::~Cinema() {
    node.UnlinkAndDelete();
}
