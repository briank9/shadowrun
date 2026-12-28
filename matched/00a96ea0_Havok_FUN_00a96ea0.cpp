// STATUS: MATCH
// FUNCTION: 00a96ea0
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkbHandIkModifier: copies one vector to both entries of a pair (Probably: for the two hands).
// NAME: hkVersion_HandIkModifier_Vector

struct hkVariantRef {
    int a;
    int b;
    hkVariantRef(void* obj, const char* name);
    void* get();
};

struct Vec4 {
    float x, y, z, w;
};

void ConvertVec(void* src, void* dst) {
    hkVariantRef r1(src, "fieldA");
    hkVariantRef r2(dst, "fieldA");
    Vec4* pSrc = (Vec4*)r1.get();
    Vec4* pDst = (Vec4*)r2.get();
    pDst[0].x = pSrc->x;
    pDst[0].y = pSrc->y;
    pDst[0].z = pSrc->z;
    pDst[0].w = pSrc->w;
    pDst[1].x = pSrc->x;
    pDst[1].y = pSrc->y;
    pDst[1].z = pSrc->z;
    pDst[1].w = pSrc->w;
}
