// STATUS: MATCH
// DOES: [Loading] Loads a flat picture frame and asks for its material.
// NAME: Elemental::FramePrimitive::Load
struct Stream;
struct Info;
struct Finder { int Find(int key, void* table); };
extern void* g_table;
void OnUpdate();
void Cache_FindOrCreatePush(void*, int, void*, void*, void (*)(), void*);

namespace Elemental {
struct IndexedPrimitive {
    char pad_0[0x2c];
    int field_2c;
    char pad_30[0xd4 - 0x30];
    void vf01(Stream*, int, Info*);
};
struct FramePrimitive : IndexedPrimitive {
    int field_d4;
    int field_d8;
    void vf01(Stream* stream, int key, Info* info);
};

// FUNCTION: 00575e00
void FramePrimitive::vf01(Stream* stream, int key, Info* info)
{
    Finder finder;
    IndexedPrimitive::vf01(stream, finder.Find(key, g_table), info);
    Cache_FindOrCreatePush(&field_d8, 0, this, &field_d4, OnUpdate, &field_2c);
}
}
