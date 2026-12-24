// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Creates the manager of all spoken lines.
// NAME: sr::Dialogue::Dialogue
#define _SECURE_SCL 0
#include <vector>
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct Pair8 { int lo, hi; Pair8() : lo(0), hi(0) {} };
extern Pair8 g_01277b08;

struct CritSec {
    char cs[0x18];
    CritSec() { InitializeCriticalSection(cs); }
    ~CritSec();
};
struct EA { int a; }; struct EB { int b; }; struct EC { int c; }; struct ED { int d; }; struct EE { int e; };

struct DialogueBase {
    DialogueBase(int x);
    virtual ~DialogueBase();
    int f4, f8;
};

namespace sr {
struct Dialogue : DialogueBase {
    void* f0c;
    Pair8 f10;
    int index_18;
    CritSec cs1c;
    int f34;
    std::vector<EA> v38;
    std::vector<EB> v48;
    std::vector<EC> v58;
    int f68;
    char cs6c[0x18];
    std::vector<ED> v84;
    std::vector<EE> v94;
    int fa4;
    int arr[0x6c];
    Dialogue(int x);
    virtual ~Dialogue();
};
}
extern sr::Dialogue* g_01959de8;

// FUNCTION: 008a7310
sr::Dialogue::Dialogue(int x) : DialogueBase(x)
{
    g_01959de8 = this;
    f0c = 0;
    index_18 = -1;
    for (int i = 0; i < 0x6c; i++) arr[i] = 0;
    f10 = g_01277b08;
    InitializeCriticalSection(cs6c);
}
