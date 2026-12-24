// STATUS: MATCH
// DOES: [Audio] Destroys the rules for all kinds of spoken lines.
// NAME: sr::DialogueControl::~DialogueControl
// DialogueControl releases the entries before destroying its 28 individual fields.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Entry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};

struct Vec {
    int alloc;                                         // +0x00
    Entry** first;                                     // +0x04
    Entry** last;                                      // +0x08
    Entry** end;                                       // +0x0c
    Entry** Begin() { return first; }
    Entry** End() { return last; }
    ~Vec() {
        if (first != 0) Mem_FreeOrRelease(first, g_heap);
        first = 0;
        last = 0;
        end = 0;
    }
};

struct CtlBase {
    char pad_4[0x8];
    virtual ~CtlBase();     // 0x46dee0
};

struct PairArray {
    void* data;
    int count;
    ~PairArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct U32 {
    unsigned value;
    ~U32();                 // 0x4eaa00
};

namespace sr {
struct DialogueControl : CtlBase {
    Vec entries;            // +0xc
    PairArray pairs;        // +0x1c
    U32 f24, f28, f2c, f30;
    U32 f34, f38, f3c, f40;
    U32 f44, f48, f4c, f50;
    U32 f54, f58, f5c, f60;
    U32 f64, f68, f6c, f70;
    U32 f74, f78, f7c, f80;
    U32 f84, f88, f8c, f90;
    virtual ~DialogueControl();
};

// FUNCTION: 008add10
DialogueControl::~DialogueControl() {
    for (Entry** p = entries.Begin(); p != entries.End(); ++p) {
        (*p)->Release();
        *p = 0;
    }
}
}
