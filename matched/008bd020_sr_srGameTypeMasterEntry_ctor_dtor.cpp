// STATUS: MATCH
// DOES: [Game modes] Destroys one entry of the list of all game modes.
// NAME: sr::srGameTypeMasterEntry::~srGameTypeMasterEntry
// srGameTypeMasterEntry destructor: calls obj_18->vf7(), refcounted string at +0x1c, base dtor 0x46dee0.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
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

struct Obj18 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};

struct EntryBase {
    char pad_4[0x14];
    virtual ~EntryBase();   // 0x46dee0
};

namespace sr {
struct srGameTypeMasterEntry : EntryBase {
    Obj18* obj_18;
    RefStr name;            // +0x1c
    virtual ~srGameTypeMasterEntry();
};

// FUNCTION: 008bd020
srGameTypeMasterEntry::~srGameTypeMasterEntry() {
    obj_18->v7();
}
}
