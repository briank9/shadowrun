// STATUS: MATCH
// DOES: [Audio] Destroys the rules for answers to a spoken line.
// NAME: sr::ReplyControl::~ReplyControl
// sr::ReplyControl destructor: releases every entry (vcall slot 7), then the inline vector dtor at +0xc
// (state 1, out-of-line copy 0x8aca00), then the out-of-line base dtor 0x46dee0 (state 0).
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

namespace sr {
struct ReplyControl : CtlBase {
    Vec entries;            // +0xc
    virtual ~ReplyControl();
};

// FUNCTION: 008acb00
ReplyControl::~ReplyControl() {
    for (Entry** p = entries.Begin(); p != entries.End(); ++p) {
        (*p)->Release();
        *p = 0;
    }
}
}
