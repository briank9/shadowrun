// STATUS: MATCH
// DOES: [Data] Loads the settings of an object kind.
// NAME: Adept::Entity::Model::Load
// Adept::EntityModel::vf01 (load): base load with the index from the global table, then (old data) stream
// the fields at +0x48/+0x58/+0x50/+0x54 and a flag; when set, create the object and keep its id at +0x5c.
extern unsigned int DAT_01279294;
extern int DAT_012792c8;

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Serialize(void* p, int size);       // +0x18
};
struct Ctx {
    char pad_0[0xc];
    int count;            // +0x0c
};
struct SerialObj {
    int pad_0;
    unsigned int id;      // +0x04
};
struct TableFinder {
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
SerialObj* __cdecl Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int cls);

namespace Adept {
struct ComponentModel {
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x50cd20
};
struct EntityModel : ComponentModel {
    char pad_0[0x48];
    unsigned __int64 f48;  // +0x48
    unsigned int f50;      // +0x50
    unsigned int f54;      // +0x54
    unsigned int f58;      // +0x58
    unsigned int f5c;      // +0x5c
    void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 0050c4f0
void EntityModel::vf01(Stream* s, unsigned int* key, Ctx* c)
{
    TableFinder tf;
    ComponentModel::vf01(s, tf.FindIndexBinary(key, DAT_01279294), c);
    if (c->count <= 0) {
        s->Serialize(&f48, 8);
        if ((*key & 0xfff00000) < 0x600000) {
            unsigned __int64 old = 0;
            s->Serialize(&old, 8);
        }
        s->Serialize(&f58, 4);
        s->Serialize(&f50, 4);
        s->Serialize(&f54, 4);
        bool has;
        s->Serialize(&has, 1);
        if (has) {
            SerialObj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_012792c8);
            if (o)
                f5c = o->id;
            else
                f5c = 0;
        }
    }
}
}
