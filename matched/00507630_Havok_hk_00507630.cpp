// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Collects the triangles of the level inside a box onto which a decal is laid.
// NAME: Decal_CollectLevelTriangles
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;                             // 0x195b754
struct hkThreadMemory { void freeChunk(void* p, int nbytes, int cl); };   // 0xa49ce0
struct hkArrayU32 {
    unsigned* m_data;
    int m_size;
    unsigned m_capacityAndFlags;
    __forceinline hkArrayU32() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000u) {}
    __forceinline ~hkArrayU32() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) { int n = m_capacityAndFlags & 0x3fffffff; hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_tlsIdx); mem->freeChunk(m_data, n * sizeof(unsigned), 0x15); }
    }
    __forceinline const unsigned& operator[](int i) const { return m_data[i]; }
};
struct Vec3 { float x, y, z; __forceinline Vec3() {} };
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0xb3bfa0
};
struct hkTransform {
    hkVector4 c0, c1, c2, t;
    __forceinline hkTransform() {}
    void setInverse(const hkTransform& o);                 // 0xb3ce60
};
struct hkAabb { hkVector4 m_min, m_max; __forceinline hkAabb(const hkVector4& a, const hkVector4& b) { m_min = a; m_max = b; } };
void __cdecl Vec4ToVec3(Vec3* out, const hkVector4* in);   // 0x609fb0
struct MaterialId { unsigned v; __forceinline MaterialId() : v(3) {} };
struct Collector {
    unsigned Count() const;                                // 0x5057f0
    void Append(const Vec3& v);                            // 0x5071e0
};
struct Filter { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual bool Accept(const MaterialId& m); };   // +0x8c
struct hkpShape { int pad0[3]; int m_type; };
struct TriangleShape : hkpShape { int pad10[4]; hkVector4 m_verts[3]; };   // type 5, vertices at +0x20
struct ShapeContainer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const hkpShape* getChildShape(unsigned key, void* buffer) const;   // +0x14
};
struct MeshShape : hkpShape {                              // type 0x12
    ShapeContainer m_container;                            // +0x10
    int pad14[7];
    int m_numBits;                                         // +0x30
    int pad34[15];
    MaterialId* m_materials;                               // +0x70
    __forceinline int Part(unsigned key) const { return key >> (32 - m_numBits); }
    __forceinline MaterialId Material(unsigned key) const { const int p = Part(key); MaterialId r; r = m_materials[p]; return r; }
};
struct MoppShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void queryAabb(const hkAabb& aabb, hkArrayU32& keys) const;   // +0x28
    int pad4[2];
    int m_type;                                            // +0x0c
    int pad10;
    const MeshShape* m_child;                              // +0x14
};
// FUNCTION: 00507630
static __declspec(noinline) bool CollectTriangles(Filter* filter, const MoppShape* mopp, const hkTransform& tx, const hkVector4& halfExtents, unsigned maxCount, const hkVector4& center, Collector* out) {
    if (mopp->m_type == 0x1b) {
        const MeshShape* mesh = mopp->m_child;
        if (mesh->m_type == 0x12) {
            hkTransform inv;
            inv.setInverse(tx);
            hkVector4 local;
            local.setTransformedPos(inv, center);
            hkVector4 hi;
            hi.setAdd4(halfExtents, local);
            hkVector4 lo;
            lo.setSub4(local, halfExtents);
            hkAabb aabb(lo, hi);
            hkArrayU32 keys;
            mopp->queryAabb(aabb, keys);
            if (keys.m_size > 0) { int i = 0; do {
                MaterialId m = mesh->Material(keys[i]);
                if (filter->Accept(m)) {
                    __declspec(align(16)) char buffer[512];
                    const hkpShape* s = mesh->m_container.getChildShape(keys[i], buffer);
                    if (s->m_type == 5) {
const TriangleShape* tri = (const TriangleShape*)s; const hkVector4* q = tri->m_verts; if (out->Count() >= maxCount) return false; for (int j = 0; j < 3; ++j) { hkVector4 w; w.setTransformedPos(tx, q[j]); Vec3 v; Vec4ToVec3(&v, &w); out->Append(v); }
                    }
                }
             ++i; } while (i < keys.m_size); }
        }
    }
    return true;
}
bool Caller_00507630(const hkVector4& center, Collector* out, Filter* filter, const MoppShape* mopp, const hkTransform& tx, const hkVector4& halfExtents, unsigned maxCount) {
    return CollectTriangles(filter, mopp, tx, halfExtents, maxCount, center, out) && CollectTriangles(filter, mopp, tx, halfExtents, maxCount + 1, center, out);
}
