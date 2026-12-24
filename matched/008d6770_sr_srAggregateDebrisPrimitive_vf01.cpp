// STATUS: MATCH twin of 00871e50
// DOES: [Rendering] Loads a group of equal pieces of debris and asks for its material.
// NAME: sr::srAggregateDebrisPrimitive::Load
extern int g_table;
struct Finder { int Find(int, int); };
struct Info { int reserved[3]; int version; };
extern void Callback();
extern void Register(void*, int, void*, void*, void (*)(), void*);

namespace sr {
struct srAggregateDebrisPrimitive {
    char reserved[0x2c];
    int field2c;
    char padding[0xa4];
    int fieldD4, fieldD8;
    void SerializeBase(void*, int, Info*);
    void vf01(void*, int, Info*);
};

// FUNCTION: 008d6770
void srAggregateDebrisPrimitive::vf01(void* stream, int key, Info* info) {
    Finder finder;
    SerializeBase(stream, finder.Find(key, g_table), info);
    if (info->version <= 0)
        Register(&fieldD8, 0, this, &fieldD4, Callback, &field2c);
}
}
