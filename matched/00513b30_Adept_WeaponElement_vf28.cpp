// STATUS: MATCH
// DOES: [Rendering] Prepares a mesh of a model for drawing, with its colour and visibility.
// NAME: Adept::RootJointElement::AddDrawEntry
struct Vec4 { float x, y, z, w; };

struct Track;
struct Pool {
    int AllocNextSlot(int a);
};
struct Slot {
    bool ComputeKeyframePose(Pool* p, void* key, int a);
    int AllocSlotAndCopy(Pool* p, int kind, void* data);
    int TableAppendRecord(Pool* p, int kind, void* data, int n);
    int AppendEntry(Pool* p, int kind, float f);
};

struct WeaponElement {
    char pad_0[0x90 - 4];
    char key_90[0x1dc - 0x90];
    float f1dc;
    Vec4 v1e0;
    char pad_1f0[0x200 - 0x1f0];
    int rec200;
    int n204;

    virtual int vf28(Pool* pool, int a, int b);
};

// FUNCTION: 00513b30
int WeaponElement::vf28(Pool* pool, int a, int b)
{
    Slot* s = (Slot*)pool->AllocNextSlot(a);
    if (!s)
        return 0;
    if (!s->ComputeKeyframePose(pool, key_90, b))
        return 0;
    __declspec(align(16)) Vec4 v = v1e0;
    v.w = f1dc;
    if (!s->AllocSlotAndCopy(pool, 0xc, &v))
        return 0;
    if (n204 != 0 && !s->TableAppendRecord(pool, 0x34, &rec200, -1))
        return 0;
    float f = f1dc;
    if (f < 1.0f && !s->AppendEntry(pool, 0x3e, f))
        return 0;
    return (int)s;
}
