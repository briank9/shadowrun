// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Hands out the vector of a property of a loaded element.
// NAME: XuiProperty_GetVector
struct Vec3 {
    float x, y, z;
    __forceinline Vec3(const float* v) : x(v[0]), y(v[1]), z(v[2]) {}
};
struct MemBlob {
    unsigned Read(unsigned index, void* dst, unsigned size);
};
struct Table {
    char pad_0[0xc];
    MemBlob blob;
};
struct Data {
    unsigned type;
    float values[3];
};
struct Value {
    unsigned flags;
    int field_4;
    union {
        Data* direct;
        unsigned index;
    };
    Table* table;
};

// FUNCTION: 00b9a845
void __stdcall ReadVec3Out(const Value* value, Vec3* out)
{
    if (value->flags & 8)
        *out = Vec3(value->direct->values);
    else
        value->table->blob.Read(value->index, out, sizeof(Vec3));
}
