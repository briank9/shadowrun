// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Takes room for property values (20 bytes each) from the block of a menu file.
// NAME: XuiFilePool_AllocValues
struct Variant {
    unsigned data[5];
};
void __stdcall Variant_ZeroTypeAndValue(Variant* item);

struct Pool {
    char* base;
    unsigned limit;
    unsigned used;
    Variant* AllocArray(int count);
};

// FUNCTION: 00b978f0
Variant* Pool::AllocArray(int count)
{
    unsigned bytes = count * sizeof(Variant);
    if (used + bytes > limit)
        return 0;
    Variant* result = (Variant*)(base + used);
    for (int i = 0; i < count; ++i)
        Variant_ZeroTypeAndValue(&result[i]);
    used += bytes;
    return result;
}
