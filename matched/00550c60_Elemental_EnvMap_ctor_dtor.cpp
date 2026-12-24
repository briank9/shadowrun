// STATUS: MATCH
// DOES: [Rendering] Destroys a surroundings picture for reflections.
// NAME: Elemental::EnvMap::~EnvMap
// Elemental::EnvMap::~EnvMap (virtual dtor body): releases the refcounted string at +0x160 (inline),
// then the handle reference at +0x154 (TableRef dtor 0x40155f), then the base dtor 0x565ae0.
// EH unwind map (FuncInfo 0x105dfd0): one state = the base class.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
// Refcounted string: chars at p, refcount dword at p-4.
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

// Handle-table reference (resource handle).
struct TableRef {
    unsigned h;
    ~TableRef();            // 0x40155f
};

namespace Elemental {
// Base with a handle at +0x10; its dtor is 0x565ae0.
struct EnvMapBase {
    char pad_4[0x150];
    virtual ~EnvMapBase();  // 0x565ae0
};

struct EnvMap : EnvMapBase {
    TableRef texture;       // +0x154 (cube texture handle)
    int field_158;          // +0x158
    int field_15c;          // +0x15c
    RefStr name;            // +0x160 (file name)
    virtual ~EnvMap();
};

// FUNCTION: 00550c60
EnvMap::~EnvMap() {
}
}
