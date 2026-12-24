// STATUS: MATCH
// DOES: [Loading] Loads a curved surface with the limits for its division and the distances for them.
// NAME: Elemental::PatchPrimitive::Load
extern unsigned int DAT_01279b94;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Serialize(void* p, int size);       // +0x18
};
struct Ctx {
    char pad_0[0xc];
    int count;            // +0x0c
};
struct TableFinder {
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
struct BasePrimitive {
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x577350
};
namespace Elemental {
struct PatchPrimitive : BasePrimitive {
    char pad_0[0xec];
    unsigned short field_ec;
    char pad_ee[0x120 - 0xee];
    float field_120;
    float field_124;
    float field_128;
    float field_12c;
    float field_130;
    float field_134;
    float field_138;
    float field_13c;
    int field_140;
    char field_144;
    void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 00572ce0
void PatchPrimitive::vf01(Stream* s, unsigned int* key, Ctx* c)
{
    TableFinder tf;
    BasePrimitive::vf01(s, tf.FindIndexBinary(key, DAT_01279b94), c);
    if (c->count <= 0) {
        s->Serialize(&field_130, 4);
        s->Serialize(&field_134, 4);
        s->Serialize(&field_138, 4);
        s->Serialize(&field_13c, 4);
        s->Serialize(&field_144, 1);
        s->Serialize(&field_140, 4);
        field_120 = field_13c;
        field_124 = 1.0 / (field_13c - field_138);
        field_128 = field_130;
        field_12c = field_134 - field_130;
        if (field_140 == -1)
            field_140 = field_ec;
    }
}
}
