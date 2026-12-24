// STATUS: MATCH
// DOES: [Rendering] Sets aside the shader values that a group of equal pieces of debris needs.
// NAME: sr::srAggregateDebrisPrimitive::RegisterShaderValues
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Table {
    int AllocEntry16(int key, int type, const Vec4* def);
    int RegisterEntryB(int key, int type, void* data, int size);
};

namespace sr {
struct srAggregateDebrisPrimitive {
    virtual void vf00();
    char pad_4[0xe0];
    int field_e4;
    bool vf17(int key, Table* table, int unused);
};

// FUNCTION: 008d6490
bool srAggregateDebrisPrimitive::vf17(int key, Table* table, int unused)
{
    if (field_e4 == 0)
        return false;
    static Vec4 s_zero(0.0f, 0.0f, 0.0f, 0.0f);
    if (table->AllocEntry16(key, 0xd, &s_zero) == 0)
        return false;
    int out;
    if (table->RegisterEntryB(key, 0x23, &out, 7) == 0)
        return false;
    return true;
}
}
