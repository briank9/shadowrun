// STATUS: MATCH
// DOES: [Objects] Loads where a part of an object is placed and the settings of that part.
// NAME: Adept::ComponentPlacement::Load
extern unsigned int DAT_012793f4;

struct Stream {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05();
    virtual void Read(void* dst, int size);   // +0x18
};
struct Ctx { char pad_0[0xc]; int count; };
struct TableFinder {
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
void Stream_ReadWString(Stream* s, void* p);          // 0x490460
void* Resource_LoadAndPublish(void* id, Ctx* c);      // 0x49d0f0
struct NodeRef { int v; void Assign(void* p); };      // 0x47c770

namespace Adept {
struct ComponentBase {
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x46d8a0
};
struct ComponentPlacement : ComponentBase {
    char pad_0[0xc];
    NodeRef ref;            // +0x0c
    char id_10[8];          // +0x10
    char str_18[4];         // +0x18
    char f1c[0xc];          // +0x1c
    char f28[0xc];          // +0x28
    int f34;                // +0x34
    int f38;                // +0x38
    int pad_3c;
    char f40[8];            // +0x40
    int f48;                // +0x48
    int f4c;                // +0x4c
    char f50;               // +0x50
    void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 005264a0
void ComponentPlacement::vf01(Stream* s, unsigned int* key, Ctx* c)
{
    TableFinder tf;
    ComponentBase::vf01(s, tf.FindIndexBinary(key, DAT_012793f4), c);
    if (c->count <= 0) {
        s->Read(id_10, 8);
        s->Read(f1c, 0xc);
        s->Read(f28, 0xc);
        s->Read(&f34, 4);
        s->Read(&f38, 4);
        Stream_ReadWString(s, str_18);
        s->Read(f40, 8);
        s->Read(&f48, 4);
        if ((*key & 0xfff00000) >= 0x100000)
            s->Read(&f4c, 4);
        else
            f4c = 1;
        s->Read(&f50, 1);
        if (f50 == 0)
            ref.Assign(Resource_LoadAndPublish(id_10, c));
    }
}
}
