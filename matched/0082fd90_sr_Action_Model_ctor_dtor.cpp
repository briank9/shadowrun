// STATUS: MATCH
// DOES: [Objects] Destroys the mission script action for the model of an object.
// NAME: sr::Action_Model::~Action_Model
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    char* p;
    ~WS() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)(p - 4)) == 0)
                { void* q = p - 4; Mem_FreeOrRelease(q, g_strHeap); }
        }
    }
};
struct Sub {   // 0x2c bytes, dtor 0x5865e0
    int d[11];
    ~Sub();
};

namespace gaia {
struct Action {
    virtual ~Action();         // 0x5b2260
    char pad_4[0x58 - 4];
};
}
namespace sr {
struct Action_Model : gaia::Action {
    virtual ~Action_Model();
    int f58;
    Sub s5c;      // +0x5c
    WS r88;       // +0x88
    WS r8c;       // +0x8c
    int pad_90;
    Sub s94;      // +0x94
    WS fc0;       // +0xc0
    float fc4;
    float fc8;
};
}
// FUNCTION: 0082fd90
sr::Action_Model::~Action_Model()
{
}
