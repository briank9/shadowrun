// STATUS: MATCH
// DOES: [Data] Finds the value of an object or element that a filter uses as its source, and reports an error when it is missing.
// NAME: Filter_ResolveSource
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;                          // 0x11e86d8

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)s - 1; }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap); }
};

bool IntToWString(WS* b, int v);                 // 0x488ab0
void Debug_SetByteFormatted(void* o, const wchar_t* fmt, ...);   // 0x48f100

struct Source { unsigned w; };
struct SourceList {
    Source* Find(unsigned id);                   // 0x52f030
};
struct Entity {
    char pad_0[8];
    void* dbg;                                   // +0x08
    char pad_c[8];
    SourceList* sources;                         // +0x14
};

static __forceinline void Warn(Entity* ent, const wchar_t* fmt, unsigned id)
{
    WS s;
    IntToWString(&s, id);
    Debug_SetByteFormatted(ent->dbg, fmt, s.s);
}

// FUNCTION: 0050d340
unsigned Entity_ResolveSourceRef(unsigned id, Entity* ent)
{
    int r = id;
    switch (((int)id >> 10) & 3) {
    case 1: {
        Source* p = ent->sources->Find(id);
        if (!p) Warn(ent, L"Cannot find source '%s' in this entity", id);
        else r = (((int)(p->w >> 27) << 12 | r) << 15) | (*(unsigned short*)p & 0x7fff);
        break;
    }
    case 3:
        Warn(ent, L"Cannot find source '%s' in this element", id);
        break;
    }
    return r;
}
