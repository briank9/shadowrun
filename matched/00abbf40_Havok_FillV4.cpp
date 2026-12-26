// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Stores a number of vectors from a given place of an array on.
// NAME: hkVectorArray_SetRange_00abbf40
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Obj {
    char pad[0x28];
    V4* m_data;
    void fill(int start, int n, const V4* v);
};
// FUNCTION: 00abbf40
void Obj::fill(int start, int n, const V4* v) {
    int end = start + n;
    int i = start;
    for (; i < end; i++, v++) m_data[i] = *v;
}

