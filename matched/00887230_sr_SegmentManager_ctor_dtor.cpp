// STATUS: MATCH
// DOES: [Effects] Creates the manager of tracer and beam lines.
// NAME: sr::SegmentManager::SegmentManager
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Obj {
    virtual void s0();
};

namespace sr {
struct SegmentBase {
    SegmentBase(int a);
    virtual ~SegmentBase();
    char pad_4[0xbc];
};

struct CritSec {
    int cs[6];
    CritSec() { InitializeCriticalSection(cs); }
    ~CritSec() { DeleteCriticalSection(cs); }
};

struct ObjArray {
    Obj** data;
    int count;
    ObjArray() { data = 0; count = 0; }
    ~ObjArray();
};

struct SegmentManager : SegmentBase {
    CritSec cs;          // 0xc0
    int pad_d8;
    ObjArray objects;    // 0xdc
    SegmentManager(int a);
    virtual ~SegmentManager();
    void DestroyObjects();
};

// FUNCTION: 00887230
SegmentManager::SegmentManager(int a) : SegmentBase(a) {
    DestroyObjects();
}
}
