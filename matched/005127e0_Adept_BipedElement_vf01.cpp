// STATUS: MATCH
// DOES: [Rendering] Loads the model of a character.
// NAME: Adept::BipedElement::Load
// Adept::BipedElement::vf01 (load): base load with the index from the global table, flags fix-up, virtual
// refresh, then (when reading) cache entries for every non-zero 8-byte id. Real size 204 (TSV 200).
extern unsigned int DAT_0127932c;

struct Stream;
struct Ctx {
    char pad_0[0xc];
    int count;            // +0x0c
};
struct TableFinder {
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
void __cdecl Cache_FindOrCreatePush(void* p, int zero, void* owner, void* slot, void* fn, void* arg);
void __cdecl Connect_ParamErrorBase_ctor_dtor();   // 0x55fca0
void __cdecl Fn_00544620();                       // 0x544620

namespace Adept {
struct RootJointElement {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void Refresh();                           // +0x6c
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x5171e0
};
struct BipedElement : RootJointElement {
    char pad_4[0x10];
    char arg_14[0x70];                                // +0x14
    unsigned int flags;                               // +0x84
    char pad_88[0x1f8];
    unsigned __int64 id_280;                          // +0x280
    int ref_288;                                      // +0x288
    char pad_28c[8];
    unsigned __int64* ids;                            // +0x294
    int pad_298;
    int count;                                        // +0x29c
    int pad_2a0;
    int* refs;                                        // +0x2a4
    void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 005127e0
void BipedElement::vf01(Stream* s, unsigned int* key, Ctx* c)
{
    TableFinder tf;
    RootJointElement::vf01(s, tf.FindIndexBinary(key, DAT_0127932c), c);
    flags = (flags & ~0x18u) | 2;
    Refresh();
    if (c->count <= 0) {
        int n = count;
        for (int i = 0; i < n; i++) {
            unsigned __int64* p = &ids[i];
            if (*p != 0)
                Cache_FindOrCreatePush(p, 0, this, &refs[i], (void*)Connect_ParamErrorBase_ctor_dtor, arg_14);
        }
        if (id_280 != 0)
            Cache_FindOrCreatePush(&id_280, 0, this, &ref_288, (void*)Fn_00544620, arg_14);
    }
}
}
