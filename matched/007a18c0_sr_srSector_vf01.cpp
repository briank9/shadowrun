// STATUS: MATCH
// DOES: [Map] Loads a map sector with its three collision files and starts loading its data in the background.
// NAME: sr::srSector::Load
// sr::srSector::vf01 (load): base load with the index from the global table, then (when reading) refresh the
// registry count under the lock, read 8-byte ids, and register the cache entry.
extern unsigned int DAT_01957964;

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* cs);

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);                // +0x18
};
struct Ctx {
    char pad_0[0xc];
    int count;            // +0x0c
};
struct TableFinder {
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
struct Registry {
    int PruneInvalidList();                           // 0x72ad10
};
void __cdecl Cache_FindOrCreatePush(void* p, int zero, void* owner, void* slot, void* fn, void* arg);
void __cdecl Connect_ParamErrorBase_ctor_dtor();   // 0x577a00

struct SectorBase {
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x501c30
};

namespace sr {
struct srSector : SectorBase {
    char pad_0[0x14];
    char arg_14[0xe0 - 0x14];                         // +0x14
    Registry reg;                                     // +0xe0
    char pad_e1[0xf0 - 0xe1];
    char cs[0x180 - 0xf0];                            // +0xf0
    char id_180[0x18];                                // +0x180
    char id_198[0x18];                                // +0x198
    char id_1b0[0x208 - 0x1b0];                       // +0x1b0
    int ref_208;                                      // +0x208
    char pad_20c[4];
    char id_210[0x288 - 0x210];                       // +0x210
    int count_288;                                    // +0x288
    void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 007a18c0
void srSector::vf01(Stream* s, unsigned int* key, Ctx* c)
{
    TableFinder tf;
    SectorBase::vf01(s, tf.FindIndexBinary(key, DAT_01957964), c);
    if (c->count <= 0) {
        _RTL_CRITICAL_SECTION* lock = (_RTL_CRITICAL_SECTION*)cs;
        EnterCriticalSection(lock);
        count_288 = reg.PruneInvalidList();
        LeaveCriticalSection(lock);
        s->Read(id_210, 8);
        s->Read(id_180, 8);
        if ((*key & 0xfff00000) >= 0xe00000) {
            s->Read(id_198, 8);
            s->Read(id_1b0, 8);
        }
        Cache_FindOrCreatePush(id_210, 0, this, &ref_208, (void*)Connect_ParamErrorBase_ctor_dtor, arg_14);
    }
}
}
