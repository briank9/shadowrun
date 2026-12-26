// STATUS: MATCH
// DOES: [Audio] Destroys the table with all 246 lines of a voice.
// NAME: sr::VocalizationTable::~VocalizationTable
// sr::VocalizationTable destructor: deletes every entry of the vector at +0xc, then the inline member
// dtors (+0x1c buffer state 2, vector state 1) and the out-of-line base dtor 0x46dee0 (state 0).
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Entry8ae510 {
    char pad[0x40];
    ~Entry8ae510();               // 0x8ae510
};

struct Vec {
    int alloc;                                         // +0x00
    Entry8ae510** first;                                     // +0x04
    Entry8ae510** last;                                      // +0x08
    Entry8ae510** end;                                       // +0x0c
    ~Vec() {
        if (first != 0) Mem_FreeOrRelease(first, g_heap);
        end = last = first = 0;
    }
};

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

struct CtlBase {
    char pad_4[0x8];
    virtual ~CtlBase();     // 0x46dee0
};

namespace sr {
struct VocalizationTable : CtlBase {
    Vec entries;            // +0xc
    Buf pairs;              // +0x1c
    virtual ~VocalizationTable();
};

// FUNCTION: 008af3b0
VocalizationTable::~VocalizationTable() {
    Entry8ae510** stop = entries.last;
    for (Entry8ae510** p = entries.first; p != stop; ++p) {
        Entry8ae510* e = *p;
        if (e) {
            e->~Entry8ae510();
            Mem_FreeOrRelease(e, g_heap);
        }
    }
}
}
