// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Adds a part (corner points and triangles) to a mesh and gives it a standard material if it has none.
// NAME: hkMeshShape_addSubpart
extern "C" void* g_default[];
struct Elem {
    int w[13];
};
struct hkArray {
    Elem* data;
    int size;
    unsigned int capAndFlags;
    Elem& expandOne() {
        if (size == (int)(capAndFlags & 0x3fffffff)) {
            extern void __cdecl hkArray_reserve(hkArray* a, int elemSize);
            hkArray_reserve(this, sizeof(Elem));
        }
        return data[size++];
    }
};
struct hkMeshShape {
    char pad0[0x34];
    hkArray arr;
    void __thiscall vf08(const Elem* e);
};
// FUNCTION: 00a62580
void __thiscall hkMeshShape::vf08(const Elem* e) {
    Elem& dst = arr.expandOne();
    dst = *e;
    if (dst.w[7] == 0) {
        dst.w[11] = 1;
        dst.w[9] = (int)g_default;
        dst.w[7] = (int)g_default;
    }
}
