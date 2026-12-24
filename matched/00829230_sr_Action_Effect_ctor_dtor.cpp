// STATUS: MATCH
// DOES: [Effects] Destroys the mission script action for effects.
// NAME: sr::Action_Effect::~Action_Effect
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~WS() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)(p - 4)) == 0)
                { void* q = p - 4; Mem_FreeOrRelease(q, g_strHeap); }
        }
    }
};
struct Range {
    int a, b;
};
struct Str64 {                 // dtor 0x5865e0
    char d[0x30];  // 0x64..0x94
    ~Str64();
};

namespace gaia {
struct Action {
    virtual ~Action();         // 0x5b2260
    char pad_4[0x58 - 4];
};
}
namespace sr {
struct Action_Effect : gaia::Action {
    virtual ~Action_Effect();
    Range range;      // +0x58
    WS buf;           // +0x60
    Str64 str;        // +0x64
    WS p94;           // +0x94
    char b98;
    bool b99;
    char pad_9a[6];
    int a0;           // +0xa0
};
}
// FUNCTION: 00829230
sr::Action_Effect::~Action_Effect()
{
}
